#!/usr/bin/env python3
"""
位元操作作業自動評分系統
Bit Manipulation Homework Auto-Grading System

使用方法 (Usage):
1. 學生完成 homework.c 中的函數
2. 執行 python3 grade_homework.py
3. 系統會自動編譯、測試並給分

每個函數1分，總分10分
Each function is worth 1 point, total 10 points
"""

import subprocess
import os
import sys
import tempfile
import ctypes

class HomeworkGrader:
    def __init__(self):
        self.total_score = 0
        self.max_score = 10
        self.test_results = []
        self.compiled_lib = None
        
    def compile_homework(self):
        """編譯學生作業"""
        try:
            # 編譯為共享函式庫
            compile_cmd = [
                'gcc', '-shared', '-fPIC', '-o', 'homework.so', 'homework.c'
            ]
            
            result = subprocess.run(compile_cmd, capture_output=True, text=True)
            
            if result.returncode != 0:
                print("❌ 編譯失敗 (Compilation failed):")
                print(result.stderr)
                return False
                
            # 載入共享函式庫
            self.compiled_lib = ctypes.CDLL('./homework.so')
            
            # 定義函數原型
            self.setup_function_prototypes()
            
            print("✅ 編譯成功 (Compilation successful)")
            return True
            
        except Exception as e:
            print(f"❌ 編譯錯誤 (Compilation error): {e}")
            return False
    
    def setup_function_prototypes(self):
        """設定函數原型"""
        lib = self.compiled_lib
        
        # int check_bit(int num, int position)
        lib.check_bit.argtypes = [ctypes.c_int, ctypes.c_int]
        lib.check_bit.restype = ctypes.c_int
        
        # int set_bit(int num, int position)
        lib.set_bit.argtypes = [ctypes.c_int, ctypes.c_int]
        lib.set_bit.restype = ctypes.c_int
        
        # int clear_bit(int num, int position)
        lib.clear_bit.argtypes = [ctypes.c_int, ctypes.c_int]
        lib.clear_bit.restype = ctypes.c_int
        
        # int toggle_bit(int num, int position)
        lib.toggle_bit.argtypes = [ctypes.c_int, ctypes.c_int]
        lib.toggle_bit.restype = ctypes.c_int
        
        # int is_power_of_two(int num)
        lib.is_power_of_two.argtypes = [ctypes.c_int]
        lib.is_power_of_two.restype = ctypes.c_int
        
        # int count_ones(int num)
        lib.count_ones.argtypes = [ctypes.c_int]
        lib.count_ones.restype = ctypes.c_int
        
        # int find_unique(int arr[], int size)
        lib.find_unique.argtypes = [ctypes.POINTER(ctypes.c_int), ctypes.c_int]
        lib.find_unique.restype = ctypes.c_int
        
        # int reverse_bits(int num)
        lib.reverse_bits.argtypes = [ctypes.c_int]
        lib.reverse_bits.restype = ctypes.c_int
        
        # int has_permission(int user_permissions, int required_permission)
        lib.has_permission.argtypes = [ctypes.c_int, ctypes.c_int]
        lib.has_permission.restype = ctypes.c_int
    
    def test_check_bit(self):
        """測試作業1: 檢查第n位是否為1"""
        print("\n📝 測試作業1: 檢查第n位是否為1")
        
        test_cases = [
            (12, 2, 1),  # 12 = 1100, bit 2 is 1
            (12, 0, 0),  # 12 = 1100, bit 0 is 0
            (8, 3, 1),   # 8 = 1000, bit 3 is 1
            (7, 1, 1),   # 7 = 0111, bit 1 is 1
            (7, 4, 0),   # 7 = 0111, bit 4 is 0
        ]
        
        passed = 0
        for num, pos, expected in test_cases:
            try:
                result = self.compiled_lib.check_bit(num, pos)
                if result == expected:
                    passed += 1
                    print(f"  ✅ check_bit({num}, {pos}) = {result} (正確)")
                else:
                    print(f"  ❌ check_bit({num}, {pos}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ check_bit({num}, {pos}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("檢查第n位", score, 1))
        print(f"   得分: {score}/1")
    
    def test_set_bit(self):
        """測試作業2: 設定第n位為1"""
        print("\n📝 測試作業2: 設定第n位為1")
        
        test_cases = [
            (8, 1, 10),   # 8 = 1000, set bit 1 -> 1010 = 10
            (0, 0, 1),    # 0 = 0000, set bit 0 -> 0001 = 1
            (5, 1, 7),    # 5 = 0101, set bit 1 -> 0111 = 7
            (12, 0, 13),  # 12 = 1100, set bit 0 -> 1101 = 13
        ]
        
        passed = 0
        for num, pos, expected in test_cases:
            try:
                result = self.compiled_lib.set_bit(num, pos)
                if result == expected:
                    passed += 1
                    print(f"  ✅ set_bit({num}, {pos}) = {result} (正確)")
                else:
                    print(f"  ❌ set_bit({num}, {pos}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ set_bit({num}, {pos}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("設定第n位", score, 1))
        print(f"   得分: {score}/1")
    
    def test_clear_bit(self):
        """測試作業3: 清除第n位"""
        print("\n📝 測試作業3: 清除第n位")
        
        test_cases = [
            (15, 2, 11),  # 15 = 1111, clear bit 2 -> 1011 = 11
            (10, 1, 8),   # 10 = 1010, clear bit 1 -> 1000 = 8
            (7, 0, 6),    # 7 = 0111, clear bit 0 -> 0110 = 6
            (12, 3, 4),   # 12 = 1100, clear bit 3 -> 0100 = 4
        ]
        
        passed = 0
        for num, pos, expected in test_cases:
            try:
                result = self.compiled_lib.clear_bit(num, pos)
                if result == expected:
                    passed += 1
                    print(f"  ✅ clear_bit({num}, {pos}) = {result} (正確)")
                else:
                    print(f"  ❌ clear_bit({num}, {pos}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ clear_bit({num}, {pos}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("清除第n位", score, 1))
        print(f"   得分: {score}/1")
    
    def test_toggle_bit(self):
        """測試作業4: 切換第n位"""
        print("\n📝 測試作業4: 切換第n位")
        
        test_cases = [
            (12, 1, 14),  # 12 = 1100, toggle bit 1 -> 1110 = 14
            (12, 0, 13),  # 12 = 1100, toggle bit 0 -> 1101 = 13
            (8, 3, 0),    # 8 = 1000, toggle bit 3 -> 0000 = 0
            (5, 2, 1),    # 5 = 0101, toggle bit 2 -> 0001 = 1
        ]
        
        passed = 0
        for num, pos, expected in test_cases:
            try:
                result = self.compiled_lib.toggle_bit(num, pos)
                if result == expected:
                    passed += 1
                    print(f"  ✅ toggle_bit({num}, {pos}) = {result} (正確)")
                else:
                    print(f"  ❌ toggle_bit({num}, {pos}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ toggle_bit({num}, {pos}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("切換第n位", score, 1))
        print(f"   得分: {score}/1")
    
    def test_is_power_of_two(self):
        """測試作業5: 檢查是否為2的冪次"""
        print("\n📝 測試作業5: 檢查是否為2的冪次")
        
        test_cases = [
            (8, 1),   # 8 = 2^3
            (16, 1),  # 16 = 2^4
            (6, 0),   # 6 不是2的冪次
            (1, 1),   # 1 = 2^0
            (0, 0),   # 0 不是2的冪次
            (32, 1),  # 32 = 2^5
        ]
        
        passed = 0
        for num, expected in test_cases:
            try:
                result = self.compiled_lib.is_power_of_two(num)
                if result == expected:
                    passed += 1
                    print(f"  ✅ is_power_of_two({num}) = {result} (正確)")
                else:
                    print(f"  ❌ is_power_of_two({num}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ is_power_of_two({num}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("檢查2的冪次", score, 1))
        print(f"   得分: {score}/1")
    
    def test_count_ones(self):
        """測試作業6: 計算1的個數"""
        print("\n📝 測試作業6: 計算1的個數")
        
        test_cases = [
            (7, 3),   # 7 = 0111, 3個1
            (15, 4),  # 15 = 1111, 4個1
            (8, 1),   # 8 = 1000, 1個1
            (0, 0),   # 0 = 0000, 0個1
            (255, 8), # 255 = 11111111, 8個1
        ]
        
        passed = 0
        for num, expected in test_cases:
            try:
                result = self.compiled_lib.count_ones(num)
                if result == expected:
                    passed += 1
                    print(f"  ✅ count_ones({num}) = {result} (正確)")
                else:
                    print(f"  ❌ count_ones({num}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ count_ones({num}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("計算1的個數", score, 1))
        print(f"   得分: {score}/1")
    
    def test_find_unique(self):
        """測試作業8: 找出唯一數字"""
        print("\n📝 測試作業8: 找出唯一數字")
        
        test_cases = [
            ([1, 2, 3, 2, 1], 3),
            ([4, 1, 2, 1, 2], 4),
            ([5], 5),
            ([1, 1, 2, 2, 3, 3, 4], 4),
        ]
        
        passed = 0
        for arr, expected in test_cases:
            try:
                c_arr = (ctypes.c_int * len(arr))(*arr)
                result = self.compiled_lib.find_unique(c_arr, len(arr))
                if result == expected:
                    passed += 1
                    print(f"  ✅ find_unique({arr}) = {result} (正確)")
                else:
                    print(f"  ❌ find_unique({arr}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ find_unique({arr}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("找出唯一數字", score, 1))
        print(f"   得分: {score}/1")
    
    def test_reverse_bits(self):
        """測試作業9: 反轉位元"""
        print("\n📝 測試作業9: 反轉位元 (8位元)")
        
        test_cases = [
            (12, 48),   # 12 = 00001100, reversed = 00110000 = 48
            (1, 128),   # 1 = 00000001, reversed = 10000000 = 128
            (240, 15),  # 240 = 11110000, reversed = 00001111 = 15
            (85, 170),  # 85 = 01010101, reversed = 10101010 = 170
        ]
        
        passed = 0
        for num, expected in test_cases:
            try:
                result = self.compiled_lib.reverse_bits(num)
                if result == expected:
                    passed += 1
                    print(f"  ✅ reverse_bits({num}) = {result} (正確)")
                else:
                    print(f"  ❌ reverse_bits({num}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ reverse_bits({num}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("反轉位元", score, 1))
        print(f"   得分: {score}/1")
    
    def test_has_permission(self):
        """測試作業10: 檢查權限"""
        print("\n📝 測試作業10: 檢查權限")
        
        # READ=0x01, WRITE=0x02, EXECUTE=0x04, DELETE=0x08
        test_cases = [
            (0x07, 0x04, 1),  # user has READ|WRITE|EXECUTE, check EXECUTE
            (0x05, 0x02, 0),  # user has READ|EXECUTE, check WRITE
            (0x0F, 0x08, 1),  # user has all permissions, check DELETE
            (0x03, 0x01, 1),  # user has READ|WRITE, check READ
            (0x00, 0x01, 0),  # user has no permissions, check READ
        ]
        
        passed = 0
        for user_perm, req_perm, expected in test_cases:
            try:
                result = self.compiled_lib.has_permission(user_perm, req_perm)
                if result == expected:
                    passed += 1
                    print(f"  ✅ has_permission(0x{user_perm:02X}, 0x{req_perm:02X}) = {result} (正確)")
                else:
                    print(f"  ❌ has_permission(0x{user_perm:02X}, 0x{req_perm:02X}) = {result}, 期望 {expected}")
            except Exception as e:
                print(f"  ❌ has_permission(0x{user_perm:02X}, 0x{req_perm:02X}) 執行錯誤: {e}")
        
        score = 1 if passed == len(test_cases) else 0
        self.total_score += score
        self.test_results.append(("檢查權限", score, 1))
        print(f"   得分: {score}/1")
    
    def test_swap_without_temp(self):
        """測試作業7: 交換兩個數字 (特殊測試)"""
        print("\n📝 測試作業7: 交換兩個數字")
        
        # 由於這個函數修改指標，我們需要特殊處理
        # 創建一個測試用的C程式
        test_c_code = '''
#include <stdio.h>
extern void swap_without_temp(int *a, int *b);

int test_swap() {
    int a = 5, b = 3;
    int orig_a = a, orig_b = b;
    
    swap_without_temp(&a, &b);
    
    // 檢查是否正確交換
    if (a == orig_b && b == orig_a) {
        return 1;  // 成功
    }
    return 0;  // 失敗
}
'''
        
        try:
            # 寫入測試檔案
            with open('test_swap.c', 'w') as f:
                f.write(test_c_code)
            
            # 編譯測試程式
            compile_cmd = ['gcc', '-o', 'test_swap', 'test_swap.c', 'homework.c']
            result = subprocess.run(compile_cmd, capture_output=True, text=True)
            
            if result.returncode == 0:
                # 執行測試
                run_result = subprocess.run(['./test_swap'], capture_output=True, text=True)
                score = 1 if run_result.returncode == 1 else 0  # 返回碼1表示成功
                
                if score:
                    print("  ✅ swap_without_temp 測試通過")
                else:
                    print("  ❌ swap_without_temp 測試失敗")
            else:
                print("  ❌ swap_without_temp 編譯失敗")
                score = 0
            
            # 清理
            for file in ['test_swap.c', 'test_swap']:
                if os.path.exists(file):
                    os.remove(file)
                    
        except Exception as e:
            print(f"  ❌ swap_without_temp 測試錯誤: {e}")
            score = 0
        
        self.total_score += score
        self.test_results.append(("交換數字", score, 1))
        print(f"   得分: {score}/1")
    
    def run_all_tests(self):
        """執行所有測試"""
        print("🎯 開始自動評分...")
        print("=" * 50)
        
        if not self.compile_homework():
            return
        
        # 執行所有測試
        self.test_check_bit()
        self.test_set_bit()
        self.test_clear_bit()
        self.test_toggle_bit()
        self.test_is_power_of_two()
        self.test_count_ones()
        self.test_swap_without_temp()
        self.test_find_unique()
        self.test_reverse_bits()
        self.test_has_permission()
        
        self.print_final_results()
        self.cleanup()
    
    def print_final_results(self):
        """顯示最終結果"""
        print("\n" + "=" * 50)
        print("📊 最終評分結果 (Final Grading Results)")
        print("=" * 50)
        
        for i, (name, score, max_score) in enumerate(self.test_results, 1):
            status = "✅" if score == max_score else "❌"
            print(f"作業 {i:2d}: {name:<12} {status} {score}/{max_score}")
        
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
            print("🎉 Congratulations! All tests passed!")
        elif self.total_score >= 8:
            print("👍 做得很好！還有一些小地方可以改進。")
            print("👍 Well done! There are some minor areas for improvement.")
        else:
            print("📚 繼續努力！請檢查失敗的測試案例。")
            print("📚 Keep working! Please check the failed test cases.")
    
    def cleanup(self):
        """清理臨時檔案"""
        files_to_remove = ['homework.so']
        for file in files_to_remove:
            if os.path.exists(file):
                os.remove(file)

def main():
    if not os.path.exists('homework.c'):
        print("❌ 找不到 homework.c 檔案")
        print("❌ homework.c file not found")
        print("請確保在包含 homework.c 的目錄中執行此腳本")
        print("Please run this script in the directory containing homework.c")
        sys.exit(1)
    
    grader = HomeworkGrader()
    grader.run_all_tests()

if __name__ == "__main__":
    main()
