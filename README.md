# apollo-week1

2026 学生实习第 1 周提交仓库（第 6 组 · 陈仲玉 · 2025020028）。

目录结构按老师要求：`姓名/week1/{code, imgs, doc}`

```
陈仲玉/
└── week1/
    ├── code/   hello.cpp、README.md
    ├── imgs/   安装与运行截图
    └── doc/    陈仲玉_2025020028_week1_final.md
```

报告正文：`陈仲玉/week1/doc/陈仲玉_2025020028_week1_final.md`

### 本周完成

1. Windows 11 + Ubuntu 26.04 LTS 双系统安装（UEFI + 手动分区，Windows 分区保留不动）
2. Ubuntu 基础配置：清华镜像源、build-essential、VS Code 及 C/C++ 插件、NVIDIA 620-open 驱动
3. `hello.cpp` 用 g++ 编译运行，VS Code 集成终端完整走通
4. 用 Markdown 撰写实验报告并按 `code / imgs / doc` 组织

### 复现

```bash
g++ -std=c++17 -O2 -o hello hello.cpp
./hello
```
