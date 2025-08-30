#!/usr/bin/env python3
"""
程式設計入門課程總評分系統
Programming Fundamentals Course Total Grading System

計算學生在所有章節的總分
Calculate student's total score across all chapters

每章10分，共10章，總分100分
10 points per chapter, 10 chapters total, 100 points maximum
"""

import os
import sys
import subprocess
import json
from datetime import datetime

class TotalGrader:
    def __init__(self):
        self.chapters = [
            "01-print",
            "02-variables", 
            "03-data-types",
            "04-control-structures",
            "05-arrays",
            "06-functions",
            "07-structures",
            "08-bit-manipulation",
            "09-pointers",
            "10-linked-lists"
        ]
        
        self.chapter_names = {
            "01-print": "第一個程式",
            "02-variables": "變數與命名",
            "03-data-types": "資料型態", 
            "04-control-structures": "控制結構",
            "05-arrays": "陣列",
            "06-functions": "函數",
            "07-structures": "結構聯合列舉",
            "08-bit-manipulation": "位元操作",
            "09-pointers": "指標",
            "10-linked-lists": "鏈結串列"
        }
        
        self.scores = {}
        self.total_score = 0
        self.max_total_score = 100  # 10 chapters × 10 points each
    
    def grade_chapter(self, chapter):
        """評分單一章節"""
        chapter_path = os.path.join(".", chapter)
        
        if not os.path.exists(chapter_path):
            print(f"⚠️  章節目錄不存在: {chapter}")
            return 0
        
        grade_script = os.path.join(chapter_path, "grade_homework.py")
        
        if not os.path.exists(grade_script):
            print(f"⚠️  評分腳本不存在: {chapter}/grade_homework.py")
            return 0
        
        homework_file = os.path.join(chapter_path, "homework.c")
        
        if not os.path.exists(homework_file):
            print(f"⚠️  作業檔案不存在: {chapter}/homework.c")
            return 0
        
        print(f"\n📚 評分章節: {chapter} - {self.chapter_names.get(chapter, chapter)}")
        print("-" * 60)
        
        try:
            # 切換到章節目錄並執行評分
            original_dir = os.getcwd()
            os.chdir(chapter_path)
            
            # 執行評分腳本並捕獲輸出
            result = subprocess.run(
                [sys.executable, "grade_homework.py"],
                capture_output=True,
                text=True
            )
            
            os.chdir(original_dir)
            
            # 解析輸出以獲取分數
            output_lines = result.stdout.split('\n')
            score = 0
            
            for line in output_lines:
                if "總分 (Total Score):" in line:
                    # 提取分數，格式如 "總分 (Total Score): 8/10"
                    parts = line.split(":")
                    if len(parts) > 1:
                        score_part = parts[1].strip().split("/")[0]
                        try:
                            score = int(score_part)
                        except ValueError:
                            pass
                    break
            
            # 顯示評分結果摘要
            if result.returncode == 0:
                print(f"✅ 章節評分完成，得分: {score}/10")
            else:
                print(f"❌ 章節評分失敗")
                if result.stderr:
                    print(f"錯誤訊息: {result.stderr}")
                score = 0
            
            return score
            
        except Exception as e:
            print(f"❌ 評分過程發生錯誤: {e}")
            return 0
    
    def run_total_grading(self):
        """執行總評分"""
        print("🎓 程式設計入門課程總評分系統")
        print("=" * 70)
        print(f"評分時間: {datetime.now().strftime('%Y-%m-%d %H:%M:%S')}")
        print("=" * 70)
        
        # 評分每個章節
        for chapter in self.chapters:
            score = self.grade_chapter(chapter)
            self.scores[chapter] = score
            self.total_score += score
        
        # 顯示總結果
        self.display_final_results()
        
        # 儲存評分記錄
        self.save_grade_record()
    
    def display_final_results(self):
        """顯示最終評分結果"""
        print("\n" + "=" * 70)
        print("📊 最終評分結果 (Final Grading Results)")
        print("=" * 70)
        
        # 顯示各章節分數
        for chapter in self.chapters:
            chapter_name = self.chapter_names.get(chapter, chapter)
            score = self.scores.get(chapter, 0)
            status = "✅" if score >= 8 else "⚠️" if score >= 6 else "❌"
            print(f"{chapter:<25} {chapter_name:<12} {status} {score:2d}/10")
        
        print("-" * 70)
        print(f"總分 (Total Score): {self.total_score}/{self.max_total_score}")
        
        # 計算百分比和等第
        percentage = (self.total_score / self.max_total_score) * 100
        print(f"百分比 (Percentage): {percentage:.1f}%")
        
        # 等第評定
        if percentage >= 90:
            grade = "A+ (優秀)"
            emoji = "🏆"
        elif percentage >= 85:
            grade = "A (優秀)"
            emoji = "🥇"
        elif percentage >= 80:
            grade = "B+ (良好)"
            emoji = "🥈"
        elif percentage >= 75:
            grade = "B (良好)"
            emoji = "🥉"
        elif percentage >= 70:
            grade = "C+ (普通)"
            emoji = "👍"
        elif percentage >= 65:
            grade = "C (普通)"
            emoji = "👌"
        elif percentage >= 60:
            grade = "D (及格)"
            emoji = "✅"
        else:
            grade = "F (不及格)"
            emoji = "❌"
        
        print(f"等第 (Grade): {grade} {emoji}")
        print("=" * 70)
        
        # 提供學習建議
        self.provide_learning_advice(percentage)
    
    def provide_learning_advice(self, percentage):
        """根據成績提供學習建議"""
        print("\n📝 學習建議 (Learning Advice):")
        
        if percentage >= 90:
            print("🎉 恭喜！你已經完全掌握了程式設計基礎！")
            print("🚀 建議開始學習更進階的主題：")
            print("   • 資料結構與演算法")
            print("   • 軟體工程實務")
            print("   • 特定領域應用 (Web開發、AI、系統程式等)")
            
        elif percentage >= 80:
            print("👍 做得很好！你已經掌握了大部分的基礎概念。")
            print("💡 建議：")
            print("   • 複習得分較低的章節")
            print("   • 多做練習題鞏固基礎")
            print("   • 開始小型專案實作")
            
        elif percentage >= 60:
            print("📚 你已經理解了基本概念，但還需要更多練習。")
            print("💪 建議：")
            print("   • 重新學習得分低於6分的章節")
            print("   • 多寫程式碼練習")
            print("   • 尋求老師或同學的幫助")
            
        else:
            print("🔄 建議重新學習整個課程。")
            print("📖 學習策略：")
            print("   • 從第一章開始重新學習")
            print("   • 每章都要確實完成作業")
            print("   • 多問問題，不要害怕求助")
            print("   • 考慮尋求額外的學習資源")
        
        # 顯示需要重點複習的章節
        weak_chapters = [(ch, score) for ch, score in self.scores.items() if score < 8]
        if weak_chapters:
            print(f"\n🎯 需要重點複習的章節:")
            for chapter, score in weak_chapters:
                chapter_name = self.chapter_names.get(chapter, chapter)
                print(f"   • {chapter} - {chapter_name} (得分: {score}/10)")
    
    def save_grade_record(self):
        """儲存評分記錄"""
        record = {
            "timestamp": datetime.now().isoformat(),
            "scores": self.scores,
            "total_score": self.total_score,
            "max_score": self.max_total_score,
            "percentage": (self.total_score / self.max_total_score) * 100
        }
        
        try:
            with open("grade_record.json", "w", encoding="utf-8") as f:
                json.dump(record, f, indent=2, ensure_ascii=False)
            print(f"\n💾 評分記錄已儲存至 grade_record.json")
        except Exception as e:
            print(f"\n⚠️  無法儲存評分記錄: {e}")
    
    def load_previous_record(self):
        """載入之前的評分記錄"""
        if os.path.exists("grade_record.json"):
            try:
                with open("grade_record.json", "r", encoding="utf-8") as f:
                    record = json.load(f)
                
                print("\n📋 發現之前的評分記錄:")
                print(f"   時間: {record.get('timestamp', 'Unknown')}")
                print(f"   總分: {record.get('total_score', 0)}/{record.get('max_score', 100)}")
                print(f"   百分比: {record.get('percentage', 0):.1f}%")
                
                choice = input("\n是否要查看詳細記錄？(y/n): ").lower().strip()
                if choice == 'y':
                    print("\n詳細分數:")
                    for chapter, score in record.get('scores', {}).items():
                        chapter_name = self.chapter_names.get(chapter, chapter)
                        print(f"   {chapter}: {chapter_name} - {score}/10")
                
            except Exception as e:
                print(f"⚠️  無法載入之前的記錄: {e}")

def main():
    print("🎓 程式設計入門課程總評分系統")
    print("Programming Fundamentals Course Total Grading System")
    print()
    
    grader = TotalGrader()
    
    # 檢查是否有之前的記錄
    grader.load_previous_record()
    
    # 詢問是否要重新評分
    if os.path.exists("grade_record.json"):
        choice = input("\n是否要重新評分所有章節？(y/n): ").lower().strip()
        if choice != 'y':
            print("評分已取消。")
            return
    
    # 開始評分
    grader.run_total_grading()

if __name__ == "__main__":
    main()
