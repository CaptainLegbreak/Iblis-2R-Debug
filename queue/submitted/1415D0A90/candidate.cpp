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

// 0x00000001415D0A90
void sub_00000001415D0A90()
{
    static TypeField s_aFields[] = {
        { "anchor1", 4, 0, TYPE_OF("FloatPoint"), 8, -1, -1 },
        { "anchor2", 4, 8, TYPE_OF("FloatPoint"), 8, -1, -1 },
        { "control1", 4, 16, TYPE_OF("FloatPoint"), 8, -1, -1 },
        { "control2", 4, 24, TYPE_OF("FloatPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static EnumType_0000000140122310 s_tType((void*)"ControllerBezierCurve", 0, (void*)s_aFields);
}
