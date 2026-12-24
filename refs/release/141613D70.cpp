// Starting point from Iblis-2R, Release 0x14060EA40 (another build of the same source): right about what the function does, not about Debug's exact form.
// The HoverListItemWidget UI type: built on first use from its name, its base type and its table of properties.
struct EnumType_0000000140122310
{
    EnumType_0000000140122310(const char* szName, long long nBase, const void* pProperties);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();
    const void* pVtbl;
};

// Finds a type by its name.
void* sub_00000001415A73B0(const char* szName);   // 0x00000001415A73B0
extern char g_0000000141652D00[];

struct HoverListItemWidget_000000014060EA40 : EnumType_0000000140122310
{
    HoverListItemWidget_000000014060EA40(const char* szName, long long nBase, const void* pProperties) : EnumType_0000000140122310(szName, nBase, pProperties)
    {
        pVtbl = g_0000000141652D00;
    }
    ~HoverListItemWidget_000000014060EA40()
    {
        pVtbl = g_0000000141652D00;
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
// 0x0000000141613D70
EnumType_0000000140122310* sub_0000000141613D70()
{
    static Property_1401AE120 s_aProperties[] = {
        { nullptr, 0, 0, (const void*)((long long)sub_00000001415A73B0((const char*)("D2WinFontColor"))), { 0x10, -1, -1 } },
        { "hoveredColor", 4, 0x840, (const void*)((long long)sub_00000001415A73B0((const char*)("D2WinFontColor"))), { 0x10, -1, -1 } },
        { "baseFrame", 0, 0x850, nullptr, { 4, -1, -1 } },
        { "hoveredFrame", 0, 0x854, nullptr, { 4, -1, -1 } },
        { nullptr, 0, 0, nullptr, {} },
    };
    static HoverListItemWidget_000000014060EA40 s_tType("HoverListItemWidget", ((long long)sub_00000001415A73B0((const char*)("ListItemWidget"))), s_aProperties);
    return &s_tType;
}
