// Written from the Debug code by contrib/translate; the names of the table and its members are placeholders.
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// A member of a described struct.
struct TypeField
{
    const char* szName;             // 0x00
    int nType;                      // 0x08
    unsigned long long nOffset;     // 0x10
    void* pType;                    // 0x18
    int nKind;                      // 0x20
    int nIndex;                     // 0x24
    long long nExtra;               // 0x28
};
struct EnumType_0000000140122310
{
    EnumType_0000000140122310(void*, void*, void*);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();   // 0x00000001415A7050
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

// 0x0000000143F64060
void sub_0000000143F64060()
{
    static TypeField s_aFields[] = {
        { "name", TYPE_NONE(3), 0, nullptr, 40, -1, -1 },
        { "classNames", TYPE_NONE(3), 40, nullptr, 40, 8, -1 },
        { "skillCategories", 5, 360, TYPE_OF("SkillSelectCategory"), 4, 7, 388 },
        { nullptr, 0, 0, nullptr },
    };
    static EnumType_0000000140122310 s_tType((void*)"SkillSelectDisplayGroup", 0, (void*)s_aFields);
}
