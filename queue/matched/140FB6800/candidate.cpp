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

// 0x0000000140FB6800
void sub_0000000140FB6800()
{
    static TypeField s_aFields[] = {
        { "label", TYPE_NONE(3), 0, nullptr, 40, -1, -1 },
        { "titleRect", 4, 40, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "titleText", TYPE_NONE(3), 48, nullptr, 40, -1, -1 },
        { "textRect", 4, 88, TYPE_OF("IntRect"), 16, -1, -1 },
        { "text", TYPE_NONE(3), 104, nullptr, 40, -1, -1 },
        { "confirmRect", 4, 144, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "dismissRect", 4, 152, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "highlightRect", 4, 160, TYPE_OF("IntRect"), 16, -1, -1 },
        { "tooltipAnchor", 4, 176, TYPE_OF("FloatPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static EnumType_0000000140122310 s_tType((void*)"TutorialTooltipChildFormat", 0, (void*)s_aFields);
}
