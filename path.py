import os

def print_directory_tree(path, indent=""):
    if not os.path.exists(path):
        print(f"no path: {path}")
        return

    if os.path.isfile(path):
        print(indent + os.path.basename(path))
        return

    print(indent + os.path.basename(path) + "/")
    indent += "    "  # 缩进四个空格
    for item in sorted(os.listdir(path)):
        item_path = os.path.join(path, item)
        print_directory_tree(item_path, indent)

if __name__ == "__main__":
    root_path = input("path:").strip()
    print_directory_tree(root_path)
