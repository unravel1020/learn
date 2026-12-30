# learn

本地编程学习仓库，按语言分成三个目录，方便分别练习 C、C++ 和 Python。

## 目录结构

```text
learn/
├── C/        # C 语言练习
├── Cpp/      # C++ 练习
├── python/   # Python 练习
├── .gitignore
└── README.md
```

当前这三个目录还是空的，后续练习代码可以按语言放进对应文件夹。

## 环境准备

- [Git](https://git-scm.com/)
- C / C++：可用 GCC、Clang 或 Visual Studio
- Python 3

在 Windows 上确认工具是否可用：

```powershell
git --version
gcc --version
python --version
```

## 使用方式

1. 在对应语言目录下新建练习文件，例如 `C/hello.c`、`Cpp/hello.cpp`、`python/hello.py`。
2. 本地编译或运行。
3. 用 Git 记录改动并推送到 GitHub。

```powershell
git add .
git commit -m "Add practice files"
git push
```

## 说明

这是个人学习仓库，用来保存练习代码和笔记。
