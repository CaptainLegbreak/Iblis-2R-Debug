// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_0000000148408940[];   // 0x0000000148408940
void bcNormalizePath(void*, void*, void*);   // 0x000000014378E3C0
// iblis: differs the types here are placeholders, and the code is the same
int bcInternalResult(int);   // 0x00000001437C57A0
int sub_0000000143A448ED(void*, int, int, void*);   // 0x0000000143A448ED
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143796D00
int sub_0000000143796D00(unsigned char* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    if (sub_0000000143A448ED(g_0000000148408940, 0, 0, &pLocal1) < 0)
    {
        pArg1[0] = 0;
        int nLocal2 = bcInternalResult(3);
        return nLocal2;
    }
    if (pArg2 <= nullptr || !WideCharToMultiByte(0xFDE9, 0, pLocal1, -1, pArg1, (int)pArg2, nullptr, nullptr))
    {
        int nLocal3 = bcInternalResult(1);
        return nLocal3;
    }
    bcNormalizePath(pArg1, pArg2, pArg1);
    return g_000000014826FEB8;
}
