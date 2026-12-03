# week1/code — Hello World 复现说明

## 文件
- `hello.cpp`：C++17 源文件，输出三行文本。

## 复现步骤（Ubuntu 26.04）

```bash
cd ~/work/week1/code
g++ -std=c++17 -O2 -o hello hello.cpp
./hello
```

预期输出：

```
Hello, Ubuntu!
Windows 11 + Ubuntu 26.04 dual boot is ready.
Compiled with g++ on Linux.
```

## 环境
- 编译器：g++ 15.2.0（`sudo apt install -y build-essential`）
- 构建工具：cmake 4.2.3
- 编辑器：VS Code 1.10x + C/C++ 扩展
