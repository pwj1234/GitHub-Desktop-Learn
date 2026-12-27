# C++ Calculator Demo

一个用于练习 GitHub Desktop 的命令行计算器示例。

## 工具链
- 版本控制：GitHub Desktop 4.0.1+
- 代码编辑器：Visual Studio 2026
- C++ 编译器：MinGW-w64（g++，C++17）

## 编译与运行

在仓库根目录的 PowerShell / VS2026 内置终端中执行：

```powershell
g++ -std=c++17 -Wall -Wextra main.cpp -o app.exe
.\app.exe 12 4
```

## 示例输出
```text
=== C++ Calculator Demo v2 ===
12 + 4 = 16
12 - 4 = 8
12 * 4 = 48
12 / 4 = 3
```

## 版本记录
- v1：加法器
- v2：四则运算与除零保护
