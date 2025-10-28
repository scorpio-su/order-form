# 🧮 C++ 交易系統專案

這是一個以 **物件導向 (OOP)** 為核心設計的 C++ 模組化交易系統。  
專案涵蓋交易相關的主要類別（如：**Order、Broker、Price、Stock、TradingAccount、OrderForm** 等），  
並整合 **Catch2** 進行單元測試與 **Makefile** 自動化建置。

---

## 📦 系統相依套件與環境需求

### 💻 開發環境

| 組件         | 建議版本                              | 說明                         |
| ------------ | ------------------------------------- | ---------------------------- |
| **作業系統** | macOS 13+ / Ubuntu 20.04+             | 支援 GNU Make 與 g++         |
| **編譯器**   | g++ (GCC) ≥ 11.0 或 AppleClang ≥ 14.0 | 需支援 C++17 標準            |
| **建置工具** | GNU Make ≥ 4.2                        | 用於自動化編譯與測試         |
| **測試框架** | Catch2 v2.13.10（單檔 `catch.hpp`）   | 位於 `tests/catch.hpp`       |
| **版本控制** | Git ≥ 2.30                            | 建議使用以便管理版本與 CI/CD |

---

## ⚙️ 專案結構

```text
.
├── include/ # 標頭檔 (.h)
│ ├── basic.h
│ ├── broker.h
│ ├── order.h
│ ├── orderform.h
│ ├── orderprice.h
│ ├── price.h
│ ├── stock.h
│ ├── Timestamp.h
│ └── trading_account.h
│
├── src/ # 程式實作 (.cpp)
│ ├── basic.cpp
│ ├── broker.cpp
│ ├── order.cpp
│ ├── orderform.cpp
│ ├── orderprice.cpp
│ ├── price.cpp
│ ├── stock.cpp
│ ├── Timestamp.cpp
│ └── trading_account.cpp
│
├── tests/ # 單元測試 (使用 Catch2)
│ ├── catch.hpp
│ ├── test_basic.cpp
│ ├── test_broker.cpp
│ ├── test_order.cpp
│ ├── test_orderform.cpp
│ ├── test_orderprice.cpp
│ ├── test_price.cpp
│ ├── test_stock.cpp
│ ├── test_timestamp.cpp
│ └── test_trading_account.cpp
│
├── Makefile # 編譯與測試自動化腳本
└── README.md
```

---

## 🧱 編譯與測試流程

### 1️⃣ 編譯整個專案

```bash
make

此指令會：
	•	編譯所有 src/ 內的 .cpp 檔案
	•	產生 .o 物件檔存於 lib/
	•	封裝為靜態函式庫 libcore.a
	•	建立測試執行檔於 bin/ 目錄中

⸻

2️⃣ 執行所有測試

make test

會依序執行所有位於 bin/ 目錄下的測試檔案，並輸出結果。

⸻

3️⃣ 執行特定測試

make test_order

僅執行 test_order.cpp 對應的測試模組。

⸻

4️⃣ 清除暫存與輸出檔

make clean

刪除 bin/ 與 lib/ 目錄。

⸻

🧪 單元測試架構

本專案使用 Catch2 單檔版 (tests/catch.hpp)。
每個測試檔聚焦一個模組：

測試檔案	對應類別	測試內容
test_basic.cpp	Utility 函式	巨集與基本常數
test_broker.cpp	Broker	驗證券商代碼（固定 4 字元）
test_order.cpp	Order	買賣別轉換與錯誤處理
test_orderprice.cpp	OrderPrice	市價 / 限價型態驗證
test_price.cpp	Price	小數轉換與固定精度處理
test_stock.cpp	Stock	股票代碼格式驗證
test_timestamp.cpp	Timestamp	時間格式（HHMMSSmmm）解析
test_trading_account.cpp	TradingAccount	帳號檢查碼生成與驗證
test_orderform.cpp	OrderForm	訂單整合、金額計算與字串輸出


⸻

🧩 各模組功能摘要

🔸 basic.h / basic.cpp

提供通用巨集、I/O 輔助與 CharUtils 類別，
負責英數字元判斷與字串過濾。

🔸 broker

券商代碼模組，驗證輸入是否為 4 字元英文字母。

🔸 order / orderprice
	•	Order：代表買入/賣出方向。
	•	OrderPrice：代表訂單價格型態（MARKET 或 LIMIT）。

🔸 price

負責將 "123.4567" 類字串轉換為固定小數（精度 ×10⁴），
並可轉回原始格式字串。

🔸 stock

儲存股票代碼（6 字元），支援比較與轉字串操作。

🔸 Timestamp

解析時間字串（HHMMSSmmm），驗證時、分、秒、毫秒範圍。

🔸 trading_account

交易帳號類別，支援：
	•	自動計算檢查碼
	•	驗證券商與帳號組合是否有效

🔸 orderform

整合所有交易資訊：
	•	券商代號
	•	帳號
	•	股票
	•	買賣別
	•	價格型態
	•	數量、價格、時間
並可輸出完整訂單報表與金額計算。

⸻

📈 範例輸出

----- Order Details -----
Broker     : ABCC
Account    : 0654321
Stock      : T12345
Order      : Buy
OrderPrice : Limit
Price      : 123.4500
Time       : 123456789
-------------------------


⸻

🧰 開發建議環境設定

# macOS 範例
brew install gcc make

# Ubuntu / Debian 範例
sudo apt update
sudo apt install build-essential make

# 驗證版本
g++ --version
make --version


⸻

作者：
Scorpio Su
以模組化 C++ 架構實現交易系統模擬與單元測試研究。
```
