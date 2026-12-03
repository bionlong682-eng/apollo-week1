# apollo-week1

2026 学生实习第 1 周提交仓库（第 6 组 · 陈仲玉 · 2025020028）。

| 目录 | 内容 |
| --- | --- |
| `陈仲玉-组6-2025020028-第1周/code/` | Hello World 源码与编译说明 |
| `陈仲玉-组6-2025020028-第1周/doc/` | 实验报告（Markdown） |
| `陈仲玉-组6-2025020028-第1周/imgs/` | 安装与运行截图 |

报告正文：`陈仲玉-组6-2025020028-第1周/doc/陈仲玉-组6-2025020028-第1周.md`

### 本周完成

1. Windows 11 + Ubuntu 26.04 LTS 双系统安装（UEFI + 手动分区，Windows 分区保留不动）
2. Ubuntu 基础配置：清华镜像源、build-essential、VS Code 及 C/C++ 插件、NVIDIA 620-open 驱动
3. `hello.cpp` 用 g++ 编译运行，VS Code 集成终端完整走通
4. 用 Markdown 撰写实验报告并按 `code / doc / imgs` 三层组织

### 复现

```bash
g++ -std=c++17 -O2 -o hello hello.cpp
./hello
```
