// iblis: std:c++17
#include <initializer_list>
#include <utility>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B671A0();   // 0x0000000145B671A0

enum PlayerMode : int;
enum MonsterMode : int;
enum ObjectMode : int;
enum ItemMode : int;
struct StringView
{
    StringView(const char*);   // 0x0000000140384160
    const char* pData;
    unsigned long long nSize;
};
struct ModeHash {};
struct ModeEqual {};
struct ModeAllocator
{
    ModeAllocator();   // 0x00000001417B8820
};
struct ModeNames
{
    ModeNames();   // 0x00000001417B95E0
    ModeNames(const ModeNames&);   // 0x00000001417B94F0
    ModeNames(std::initializer_list<std::pair<const int, StringView>>, unsigned long long = 8, const ModeHash& = ModeHash(), const ModeEqual& = ModeEqual(), const ModeAllocator& = ModeAllocator());   // 0x00000001417B9540
    ~ModeNames();   // 0x00000001417B9B90
    void* _unk00[4];
};
struct UnitHash {};
struct UnitEqual {};
struct UnitAllocator
{
    UnitAllocator();   // 0x00000001417B8840
};
extern char g_000000014ADD28D0[];   // 0x000000014ADD28D0
void sub_00000001417B96D0(void*, std::initializer_list<std::pair<const int, ModeNames>>, unsigned long long, const UnitHash&, const UnitEqual&, const UnitAllocator&);   // 0x00000001417B96D0

// 0x00000001402D1940
void sub_00000001402D1940()
{
    sub_00000001417B96D0(g_000000014ADD28D0, {
        { 0, { { (PlayerMode)0, "death" }, { (PlayerMode)1, "neutral" }, { (PlayerMode)2, "walk" }, { (PlayerMode)3, "run" }, { (PlayerMode)4, "gethit" }, { (PlayerMode)5, "townneutral" }, { (PlayerMode)6, "townwalk" }, { (PlayerMode)7, "attack1" }, { (PlayerMode)8, "attack2" }, { (PlayerMode)9, "block" }, { (PlayerMode)10, "cast" }, { (PlayerMode)11, "throw" }, { (PlayerMode)12, "kick" }, { (PlayerMode)13, "skill1" }, { (PlayerMode)14, "skill2" }, { (PlayerMode)15, "skill3" }, { (PlayerMode)16, "skill4" }, { (PlayerMode)17, "dead" }, { (PlayerMode)18, "sequence" }, { (PlayerMode)19, "knockback" } } },
        { 1, { { (MonsterMode)0, "reset" }, { (MonsterMode)0, "death" }, { (MonsterMode)1, "neutral" }, { (MonsterMode)2, "walk" }, { (MonsterMode)3, "gethit" }, { (MonsterMode)4, "attack1" }, { (MonsterMode)5, "attack2" }, { (MonsterMode)6, "block" }, { (MonsterMode)7, "cast" }, { (MonsterMode)8, "skill1" }, { (MonsterMode)9, "skill2" }, { (MonsterMode)10, "skill3" }, { (MonsterMode)11, "skill4" }, { (MonsterMode)12, "dead" }, { (MonsterMode)13, "knockback" }, { (MonsterMode)14, "sequence" }, { (MonsterMode)15, "run" } } },
        { 2, { { (ObjectMode)0, "neutral" }, { (ObjectMode)1, "operating" }, { (ObjectMode)2, "opened" }, { (ObjectMode)3, "special0" }, { (ObjectMode)4, "special1" }, { (ObjectMode)5, "special2" }, { (ObjectMode)6, "special3" }, { (ObjectMode)7, "special4" } } },
        { 4, { { (ItemMode)0, "neutral" }, { (ItemMode)5, "flip" } } },
        { 5, {} },
        { 3, {} } }, 8, UnitHash(), UnitEqual(), UnitAllocator());
    atexit(sub_0000000145B671A0);
}
