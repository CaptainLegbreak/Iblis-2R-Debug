// Starting point from Iblis-2R, Release 0x140657580 (another build of the same source): right about what the function does, not about Debug's exact form.
// The IndicatorLineWidget UI type: built on first use from its name, its base type and its table of properties.
struct EnumType_0000000140122310
{
    EnumType_0000000140122310(const char* szName, long long nBase, const void* pProperties);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();
    const void* pVtbl;
};

// Finds a type by its name.
void* sub_00000001415A73B0(const char* szName);   // 0x00000001415A73B0
extern char g_0000000141659D20[];

struct IndicatorLineWidget_0000000140657580 : EnumType_0000000140122310
{
    IndicatorLineWidget_0000000140657580(const char* szName, long long nBase, const void* pProperties) : EnumType_0000000140122310(szName, nBase, pProperties)
    {
        pVtbl = g_0000000141659D20;
    }
    ~IndicatorLineWidget_0000000140657580()
    {
        pVtbl = g_0000000141659D20;
    }
};

// A property a layout file can set: where it is in the object and its type.
struct PropertySize_1401AE120
{
    int nSize;                              // 0x00
    int nCountSize;                         // 0x04
    long long nCountOffset;                 // 0x08
};
struct Property_1401AE120
{
    const char* szName;                     // 0x00
    int nKind;                              // 0x08
    unsigned long long nOffset;             // 0x10
    const void* pType;                      // 0x18
    PropertySize_1401AE120 tSize;           // 0x20
};

// The first property's name (and what is 0 before its type) is on a zero-filled page of the image, so it isn't known.
// 0x00000001416AC5C0
EnumType_0000000140122310* sub_00000001416AC5C0()
{
    static Property_1401AE120 s_aProperties[] = {
        { nullptr, 0, 0, (const void*)((long long)sub_00000001415A73B0((const char*)("ImageWidget"))), { 0x140, -1, -1 } },
        { nullptr, 0, 0, nullptr, {} },
    };
    static IndicatorLineWidget_0000000140657580 s_tType("IndicatorLineWidget", ((long long)sub_00000001415A73B0((const char*)("RectangleWidget"))), s_aProperties);
    return &s_tType;
}
