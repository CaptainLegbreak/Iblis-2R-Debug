// Starting point from Iblis-2R, Release 0x140657B40 (another build of the same source): right about what the function does, not about Debug's exact form.
// The SettingsSliderWidget UI type: built on first use from its name, its base type and its table of properties.
struct EnumType_0000000140122310
{
    EnumType_0000000140122310(const char* szName, long long nBase, const void* pProperties);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();
    const void* pVtbl;
};

// Finds a type by its name.
void* sub_00000001415A73B0(const char* szName);   // 0x00000001415A73B0
extern char g_0000000141659DF8[];

struct SettingsSliderWidget_0000000140657B40 : EnumType_0000000140122310
{
    SettingsSliderWidget_0000000140657B40(const char* szName, long long nBase, const void* pProperties) : EnumType_0000000140122310(szName, nBase, pProperties)
    {
        pVtbl = g_0000000141659DF8;
    }
    ~SettingsSliderWidget_0000000140657B40()
    {
        pVtbl = g_0000000141659DF8;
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
// 0x00000001415FE790
EnumType_0000000140122310* sub_00000001415FE790()
{
    static Property_1401AE120 s_aProperties[] = {
        { nullptr, 0, 0, (const void*)((long long)sub_00000001415A73B0((const char*)("GridImageWidget"))), { 0x148, -1, -1 } },
        { "backgroundShading", 4, 0x710, (const void*)((long long)sub_00000001415A73B0((const char*)("RectangleWidget"))), { 0xB0, -1, -1 } },
        { "progressShading", 4, 0x7C0, (const void*)((long long)sub_00000001415A73B0((const char*)("RectangleWidget"))), { 0xB0, -1, -1 } },
        { "leftButton", 4, 0x870, (const void*)((long long)sub_00000001415A73B0((const char*)("RepeatButtonWidget"))), { 0xA90, -1, -1 } },
        { "rightButton", 4, 0x1300, (const void*)((long long)sub_00000001415A73B0((const char*)("RepeatButtonWidget"))), { 0xA90, -1, -1 } },
        { "valueText", 4, 0x1D90, (const void*)((long long)sub_00000001415A73B0((const char*)("TextBoxWidget"))), { 0x230, -1, -1 } },
        { nullptr, 0, 0, nullptr, {} },
    };
    static SettingsSliderWidget_0000000140657B40 s_tType("SettingsSliderWidget", ((long long)sub_00000001415A73B0((const char*)("SliderWidget"))), s_aProperties);
    return &s_tType;
}
