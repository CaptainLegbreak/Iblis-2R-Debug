struct sub_0000000142059A00_Self
{
    void* pVTable;                                   // +0x00
    void* pSource;                                   // +0x08
};

struct sub_0000000142059A00_Result;

void sub_000000014205F5C0(sub_0000000142059A00_Result* pResult, const int* pTable, void* pSource, void* pArg);   // 0x000000014205F5C0
extern const int g_00000001469C8280[];   // 0x00000001469C8280

// 0x0000000142059A00
sub_0000000142059A00_Result* sub_0000000142059A00(sub_0000000142059A00_Self* pSelf, sub_0000000142059A00_Result* pResult, void* pArg)
{
    sub_000000014205F5C0(pResult, g_00000001469C8280, pSelf->pSource, pArg);
    return pResult;
}
