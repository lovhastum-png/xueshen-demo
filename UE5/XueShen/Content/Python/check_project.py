"""Run from the Unreal Editor Python console after building the editor target."""
import unreal

game_mode = unreal.load_class(None, "/Script/XueShen.XueShenGameMode")
if not game_mode:
    raise RuntimeError("XueShenGameMode did not load")
assets = unreal.EditorAssetLibrary.list_assets("/Game", recursive=True)
unreal.log("XueShen: game mode loaded, {} project assets".format(len(assets)))
