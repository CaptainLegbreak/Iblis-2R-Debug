// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014ABD0BC0[];   // 0x000000014ABD0BC0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_0000000141611260(void*, char);   // 0x0000000141611260
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141612550
void sub_0000000141612550(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, unsigned char nArg8, unsigned char nArg9, unsigned char nArg10, unsigned char nArg11)
{
    sub_000000014040D2A0(g_000000014ABD0BC0, pArg3);
    unsigned char* pLocal1 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 48);
    unsigned char* pLocal2 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 49);
    unsigned char* pLocal3 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 50);
    unsigned char* pLocal4 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 51);
    if (!pLocal1 && !pLocal2 && !pLocal3 && !pLocal4)
    {
        bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, nArg4, pArg5, nArg6, nArg7);
        return;
    }
    if (pLocal1 && pLocal2 && pLocal3 && pLocal4 && pLocal1 < pLocal3 && pLocal2 < pLocal3 && pLocal3 < pLocal4)
    {
        *pLocal1 = nArg8;
        *pLocal2 = nArg9;
        *pLocal3 = nArg10;
        *pLocal4 = nArg11;
        if (pLocal1 < pLocal2)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, nArg4, pArg5, nArg6, nArg7);
        else
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg5, nArg4, nArg6, nArg7);
        return;
    }
    LogWrite((char const*)"Strings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ArgSwappingSPrintf.cpp", 255, (char const*)"Unsupported format string %s", pArg3);
}
