// The FocusLink enum type: built on first use from its name and its entry table, with no descriptor count.
struct EnumType_0000000140122310
{
    EnumType_0000000140122310(const char* szName, long long nCount, const void* pEntries);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();   // 0x00000001415A7050
    const void* pVtbl;
};

extern const char g_0000000149A12EB0[];   // 0x0000000149A12EB0

// 0x00000001415CC190
void sub_00000001415CC190()
{
    static EnumType_0000000140122310 s_tType("FocusLink", 0, g_0000000149A12EB0);
}
