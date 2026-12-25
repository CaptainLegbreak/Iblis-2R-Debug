// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char* g_000000014B079BC8;   // 0x000000014B079BC8
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
bool sub_000000014345B550();   // 0x000000014345B550
char sub_000000014345BD50(int);   // 0x000000014345BD50
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
int sub_0000000145352D00(int, void*, int, void*);   // 0x0000000145352D00
extern "C" __declspec(dllimport) int GetThreadLocale();

// 0x000000014345B150
void* sub_000000014345B150()
{
    int nLocal1 = 0;
    unsigned char* pLocal2 = nullptr;
    if (g_000000014B079BC8)
        return g_000000014B079BC8;
    int nLocal3 = GetThreadLocale();
    pLocal2 = (unsigned char*)sub_000000014533DA20((void*)65);
    if (pLocal2)
    {
        int nLocal4 = sub_0000000145352D00(nLocal3, pLocal2, 64, &nLocal1);
        if (sub_000000014345BD50(nLocal1))
        {
            pLocal2[nLocal4] = 0;
            g_000000014B079BC8 = pLocal2;
            sub_0000000143434BB0(17, (void*)sub_000000014345B550);
        }
        else
            sub_000000014533DB30(pLocal2);
    }
    if (!g_000000014B079BC8)
        return (void*)"en_US";
    return g_000000014B079BC8;
}
