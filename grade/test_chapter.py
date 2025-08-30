#!/usr/bin/env python3
"""
通用章節評分系統
Universal Chapter Grading System

使用方法 (Usage):
python3 test_chapter.py <chapter_number> [homework_file]

範例 (Examples):
python3 test_chapter.py 1                    # 測試第1章
python3 test_chapter.py 9 basic_pointers.c   # 測試第9章的特定檔案
"""

import subprocess
import os
import sys
import tempfile
import json
from datetime import datetime

class ChapterGrader:
    def __init__(self, chapter_num, homework_file=None):
        self.chapter_num = chapter_num
        self.homework_file = homework_file or "homework.c"
        self.chapter_dir = f"{chapter_num:02d}-{self.get_chapter_name(chapter_num)}"
        self.total_score = 0
        self.max_score = self.get_chapter_max_score(chapter_num)
        self.test_results = []
        
    def get_chapter_max_score(self, num):
        """取得章節最大分數"""
        max_scores = {
            1: 8,   # 第1章有8個作業檔案
            2: 10,  # 其他章節保持10分
            3: 10,
            4: 10,
            5: 10,
            6: 10,
            7: 10,
            8: 10,
            9: 10,
            10: 10
        }
        return max_scores.get(num, 10)
        
    def get_chapter_name(self, num):
        """取得章節名稱"""
        chapter_names = {
            1: "print",
            2: "variables", 
            3: "data-types",
            4: "control-structures",
            5: "arrays",
            6: "functions",
            7: "structures",
            8: "bit-manipulation",
            9: "pointers",
            10: "linked-lists"
        }
        return chapter_names.get(num, f"chapter{num}")
    
    def get_chapter_chinese_name(self, num):
        """取得章節中文名稱"""
        chinese_names = {
            1: "第一個程式",
            2: "變數與命名",
            3: "資料型態",
            4: "控制結構", 
            5: "陣列",
            6: "函數",
            7: "結構聯合列舉",
            8: "位元操作",
            9: "指標",
            10: "鏈結串列"
        }
        return chinese_names.get(num, f"第{num}章")
    
    def compile_and_run_test(self, test_code, expected_output=None, check_function=None):
        """編譯並執行測試程式"""
        try:
            # 建立測試檔案
            with tempfile.NamedTemporaryFile(mode='w', suffix='.c', delete=False) as f:
                f.write(test_code)
                test_file = f.name
            
            # 直接編譯測試程式和homework.c，但排除main函數
            homework_path = os.path.join("..", self.chapter_dir, self.homework_file)
            if not os.path.exists(homework_path):
                return False, f"找不到作業檔案: {homework_path}"
            
            exe_file = test_file.replace('.c', '')
            compile_cmd = ['gcc', '-o', exe_file, test_file, homework_path, '-lm', '-DTEST_MODE']
            compile_result = subprocess.run(compile_cmd, capture_output=True, text=True)
            
            if compile_result.returncode != 0:
                return False, f"編譯測試程式錯誤: {compile_result.stderr}"
            
            # 執行
            run_result = subprocess.run([exe_file], capture_output=True, text=True, timeout=10)
            actual_output = run_result.stdout.strip()
            
            # 清理檔案
            for file in [test_file, exe_file]:
                if os.path.exists(file):
                    os.unlink(file)
            
            # 檢查結果
            if check_function:
                success = check_function(actual_output)
            elif expected_output is not None:
                success = actual_output == expected_output.strip()
            else:
                success = run_result.returncode == 0
                
            return success, actual_output
            
        except subprocess.TimeoutExpired:
            return False, "程式執行超時"
        except Exception as e:
            return False, f"執行錯誤: {e}"
    
    def test_chapter_1(self):
        """測試第1章：print - 新的單檔案結構"""
        # 第1章的8個作業檔案對應的測試
        file_tests = {
            "hello_world.c": ("print_hello_world", 'print_hello_world();', "Hello, World!"),
            "print_number.c": ("print_integer", 'print_integer(42);', "The number is 42"),
            "print_float.c": ("print_float", 'print_float(3.14f);', "The float is 3.14"),
            "print_string.c": ("print_string", 'print_string("Hello");', "The string is: Hello"),
            "print_sum.c": ("print_sum", 'print_sum(5, 3);', "5 + 3 = 8"),
            "multiline_output.c": ("print_multiple_lines", 'print_multiple_lines();', "Programming is fun!\nC language is powerful!\nKeep learning!"),
            "product_info.c": ("print_product_info", 'print_product_info("Laptop", 5, 999.99f);', "Product: Laptop\nQuantity: 5\nPrice: 999.99 USD"),
            "ascii_art.c": ("print_ascii_art", 'print_ascii_art();', "  *\n ***\n*****\n ***\n  *")
        }
        
        # 如果指定了特定檔案，只測試該檔案
        if self.homework_file != "homework.c":
            if self.homework_file in file_tests:
                func_name, call, expected = file_tests[self.homework_file]
                self._test_single_function(func_name, call, expected, self.homework_file)
            else:
                print(f"  ⚠️  找不到對應的測試: {self.homework_file}")
                self.test_results.append((f"檔案: {self.homework_file}", 0, 1))
        else:
            # 測試所有檔案
            for i, (filename, (func_name, call, expected)) in enumerate(file_tests.items(), 1):
                file_path = os.path.join("..", self.chapter_dir, filename)
                if os.path.exists(file_path):
                    # 暫時設定為當前測試的檔案
                    original_file = self.homework_file
                    self.homework_file = filename
                    self._test_single_function(func_name, call, expected, filename, i)
                    self.homework_file = original_file
                else:
                    print(f"  ⚠️  找不到檔案: {filename}")
                    self.test_results.append((f"作業{i}: {filename}", 0, 1))
    
    def _test_single_function(self, func_name, call, expected, filename, index=1):
        """測試單一函數"""
        test_code = f'''
#include <stdio.h>
extern void {func_name}();
extern void print_integer(int);
extern void print_float(float);
extern void print_sum(int, int);
extern void print_string(const char*);
extern void print_product_info(const char*, int, float);

int main() {{
    {call}
    return 0;
}}
'''
        success, output = self.compile_and_run_test(test_code, expected)
        score = 1 if success else 0
        self.total_score += score
        self.test_results.append((f"作業{index}: {filename}", score, 1))
        
        if success:
            print(f"  ✅ {filename} - {func_name}() 測試通過")
        else:
            print(f"  ❌ {filename} - {func_name}() 測試失敗")
            print(f"     期望輸出: '{expected}'")
            print(f"     實際輸出: '{output}'")
    
    def test_chapter_2(self):
        """測試第2章：variables"""
        tests = [
            ("calculateSum", "calculateSum(5, 3)", "8"),
            ("calculateRectangleArea", "calculateRectangleArea(4.0f, 5.0f)", "20.00"),
            ("findMaximum", "findMaximum(5, 3, 8)", "8"),
            ("calculateCircumference", "calculateCircumference(2.0f)", "12.57"),
            ("celsiusToFahrenheit", "celsiusToFahrenheit(0.0f)", "32.00"),
            ("calculateAverage", "calculateAverage(10.0f, 20.0f, 30.0f)", "20.00"),
            ("isEven", "isEven(4)", "1"),
            ("calculateSimpleInterest", "calculateSimpleInterest(1000.0f, 5.0f, 2.0f)", "100.00"),
            ("calculateStringLength", 'calculateStringLength("Hello")', "5")
        ]
        
        for i, (func_name, call, expected) in enumerate(tests, 1):
            if func_name == "swapIntegers":
                # 特殊處理交換函數
                test_code = '''
#include <stdio.h>
extern void swapIntegers(int*, int*);

int main() {
    int a = 5, b = 3;
    swapIntegers(&a, &b);
    printf("%d %d", a, b);
    return 0;
}
'''
                success, output = self.compile_and_run_test(test_code, "3 5")
            else:
                test_code = f'''
#include <stdio.h>
extern int calculateSum(int, int);
extern float calculateRectangleArea(float, float);
extern int findMaximum(int, int, int);
extern float calculateCircumference(float);
extern float celsiusToFahrenheit(float);
extern float calculateAverage(float, float, float);
extern int isEven(int);
extern float calculateSimpleInterest(float, float, float);
extern int calculateStringLength(const char*);

int main() {{
    printf("%.2f", (float){call});
    return 0;
}}
'''
                if func_name in ["calculateSum", "findMaximum", "isEven", "calculateStringLength"]:
                    test_code = test_code.replace("%.2f", "%d").replace("(float)", "")
                
                success, output = self.compile_and_run_test(test_code, expected)
            
            score = 1 if success else 0
            self.total_score += score
            self.test_results.append((f"函數{i}: {func_name}", score, 1))
            
            if success:
                print(f"  ✅ {func_name}() 測試通過")
            else:
                print(f"  ❌ {func_name}() 測試失敗")
                print(f"     期望輸出: '{expected}'")
                print(f"     實際輸出: '{output}'")
    
    def run_tests(self):
        """執行測試"""
        print(f"🎯 開始評分第{self.chapter_num}章...")
        print(f"章節: {self.get_chapter_chinese_name(self.chapter_num)}")
        print(f"檔案: {self.homework_file}")
        print("=" * 50)
        
        if self.chapter_num == 1:
            self.test_chapter_1()
        elif self.chapter_num == 2:
            self.test_chapter_2()
        else:
            print(f"⚠️  第{self.chapter_num}章的測試尚未實作")
            return
        
        self.print_final_results()
    
    def print_final_results(self):
        """顯示最終結果"""
        print("\n" + "=" * 50)
        print("📊 最終評分結果 (Final Grading Results)")
        print("=" * 50)
        
        for name, score, max_score in self.test_results:
            status = "✅" if score == max_score else "❌"
            print(f"{name:<20} {status} {score}/{max_score}")
        
        print("-" * 50)
        print(f"總分 (Total Score): {self.total_score}/{self.max_score}")
        
        percentage = (self.total_score / self.max_score) * 100
        print(f"百分比 (Percentage): {percentage:.1f}%")
        
        # 等第評定
        if percentage >= 90:
            grade = "A (優秀)"
        elif percentage >= 80:
            grade = "B (良好)"
        elif percentage >= 70:
            grade = "C (普通)"
        elif percentage >= 60:
            grade = "D (及格)"
        else:
            grade = "F (不及格)"
        
        print(f"等第 (Grade): {grade}")
        print("=" * 50)
        
        if self.total_score == self.max_score:
            print("🎉 恭喜！所有測試都通過了！")
        elif self.total_score >= 8:
            print("👍 做得很好！還有一些小地方可以改進。")
        else:
            print("📚 繼續努力！請檢查失敗的測試案例。")

def main():
    if len(sys.argv) < 2:
        print("使用方法: python3 test_chapter.py <chapter_number> [homework_file]")
        print("範例: python3 test_chapter.py 1")
        print("     python3 test_chapter.py 9 basic_pointers.c")
        sys.exit(1)
    
    try:
        chapter_num = int(sys.argv[1])
        homework_file = sys.argv[2] if len(sys.argv) > 2 else None
        
        if chapter_num < 1 or chapter_num > 10:
            print("章節編號必須在1-10之間")
            sys.exit(1)
        
        grader = ChapterGrader(chapter_num, homework_file)
        grader.run_tests()
        
    except ValueError:
        print("章節編號必須是數字")
        sys.exit(1)
    except Exception as e:
        print(f"錯誤: {e}")
        sys.exit(1)

if __name__ == "__main__":
    main()
