# cpp-learning

C++ 学习练习代码,环境为 MinGW (g++ 16.1)。

## 目录

| 文件 | 说明 |
|------|------|
| [build/c++.cpp](build/c++.cpp) | Hello World 入门程序 |
| [build/Debug/cc.cpp](build/Debug/cc.cpp) | 用队列实现杨辉三角形打印 |

## 编译运行

- VS Code:打开 .cpp 文件后按 `Ctrl+Shift+B` 编译(输出到源文件同目录的 `cc.exe`),或点 ▶ 运行
- 编译参数:`-static -fexec-charset=GBK`(避免 PATH 中旧 DLL 冲突、适配中文控制台)
- 程序末尾有 `system("pause")`,结果窗口不会一闪而过,由你按键或手动关闭

## 环境配置

- 编译器:`C:\mingw64\mingw64\bin\g++.exe`
- VS Code 任务与 C/C++ Runner 配置见 [.vscode/](.vscode/)
