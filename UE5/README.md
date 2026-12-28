# 此间传说：学神 · UE5 协作工程

独立的原生 C++ 启动工程。原试玩版保留在仓库原位置。当前使用引擎 Entry 空地图，尚未导入角色、秘境和战斗逻辑。

## Windows 首次运行

1. 两位开发者分别安装 UE 5.8.4、VS 2022 的 C++ 游戏开发工作负载及 Windows SDK、Git 与 Git LFS。使用 GitHub Desktop 克隆仓库，切换到 development 分支。已克隆时先 Fetch 再 Pull。
2. 在仓库根目录运行 `git lfs install --local` 和 `git lfs pull`。UE5 文件夹下的资产按 .gitattributes 管理。
3. 默认引擎路径为 D:\UE_5.8。不同路径可在 cmd 运行 `set "UE_ROOT=E:\UE_5.8"` 后从同一窗口启动脚本。不要把个人路径提交到仓库。
4. 双击 UE5/Preview.cmd 编译并打开独立预览窗口。预期显示 XUE SHEN 和 NATIVE C++ READY。关闭窗口后双击 UE5/Start.cmd 编译并进入编辑器，按 Play 验证同一画面。重新运行脚本前关闭编辑器。
5. 检查 XueShen/Saved/Logs/XueShen.log 中的 `XueShen: native game mode started`。可在运行时控制台执行 `Shot`，截图位于 Saved/Screenshots。编辑器 Python 控制台可执行 `import check_project` 检查原生类和资产目录。
6. OhMyGame 如支持打开本地工程，选择 XueShen/XueShen.uproject。仓库没有绑定个人机器或第三方服务。

## 协作

每项改动从最新开发分支新建个人分支，提交后通过 Pull Request 合入。两人避免同时修改同一张地图或蓝图。只提交源码、配置和必要资产。新建地图后将 DefaultEngine.ini 中的启动地图切换到对应的 /Game 路径，并替换占位 HUD。
