# Blizzard's user interface classes

Every widget class registers itself with `TypeDesc` when the game starts, so that layout files can describe it. These tables are what Debug build 91923 registers:

- `classes.csv`: 226 classes with their base, their size (from the function that makes one), constructor, virtual table and registration function.
- `settings.csv`: 995 settings of those classes and of 40 plain structs: name, offset, type, and for arrays the number of elements and where the used number is kept.
- `enums.csv`: 38 enums. `text` is what a layout file says for a value. It is not always the name in the C++ code: `SkillSelectButtonSide::None` is `none` here.

The names are the ones in layout files. In the code a member is the same name with `m_` in front: `cellCount` is `m_cellCount` in InventoryGridWidget's assert, and every
assert that names a registered member agrees. `Source/Include/D2UI/Widgets.h` has the classes as C++.
