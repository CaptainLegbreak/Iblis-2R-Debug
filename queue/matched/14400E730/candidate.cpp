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

// 0x000000014400E730
void sub_000000014400E730()
{
    static TypeField s_aFields[] = {
        { "basePath", TYPE_NONE(3), 0, nullptr, 40, -1, -1 },
        { "overlayPath", TYPE_NONE(3), 40, nullptr, 40, -1, -1 },
        { "overlayBlendMode", 5, 80, TYPE_OF("SpriteBlendMode"), 4, -1, -1 },
        { "speedMultiplier", TYPE_NONE(2), 84, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static EnumType_0000000140122310 s_tType((void*)"CharacterCreateAnimation", 0, (void*)s_aFields);
}
