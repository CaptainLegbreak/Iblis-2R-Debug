// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F6BE0;
struct Object_1444F6BE0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xF8];
};

extern char g_0000000149CBFBF0[];   // 0x0000000149CBFBF0
extern char g_0000000149CBFC90[];   // 0x0000000149CBFC90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444F6AC0(void*, void*, void*, unsigned char);   // 0x00000001444F6AC0
int sub_000000014450E050(void*, void*, void*);   // 0x000000014450E050

// 0x00000001444F6BE0
void sub_00000001444F6BE0(void* pArg1, long long nArg2, void* pArg3, int nArg4, void* pArg5)
{
    (void)(nArg4 <= 32 || (_wassert((wchar_t const*)g_0000000149CBFC90, (wchar_t const*)g_0000000149CBFBF0, 168), 0));
    Object_1444F6BE0 tLocal1;
    sub_000000014450E050(pArg1, &tLocal1, pArg3);
    for (int nLocal2 = 0; nLocal2 < nArg4 - 1; ++nLocal2)
    {
        sub_00000001444F6AC0(pArg5, &tLocal1.ap00[nLocal2], (void*)(nArg2 + (long long)nLocal2), 252);
    }
}
