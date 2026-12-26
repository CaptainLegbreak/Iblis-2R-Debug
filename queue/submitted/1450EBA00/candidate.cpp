struct D2AssertSite;
extern char g_0000000149CEA170[];   // 0x0000000149CEA170
bool sub_0000000140334FE0(D2AssertSite*, void* const&, void* const&);   // 0x0000000140334FE0
struct Capture_1450EBA00
{
    unsigned long long& nIndex;
    struct { unsigned long long a[8]; }& aValues;
    bool sub_00000001450EBA00(...) const;
};
// 0x00000001450EBA00
bool Capture_1450EBA00::sub_00000001450EBA00(...) const
{
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149CEA170, (void* const&)nIndex, (void* const&)aValues.a[nIndex]);
}
