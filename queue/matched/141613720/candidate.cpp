// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014ABD0BC0[];   // 0x000000014ABD0BC0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_0000000141611260(void*, char);   // 0x0000000141611260
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141613720
void sub_0000000141613720(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9)
{
    sub_000000014040D2A0(g_000000014ABD0BC0, pArg3);
    unsigned char* pLocal1 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 48);
    unsigned char* pLocal2 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 49);
    unsigned char* pLocal3 = (unsigned char*)sub_0000000141611260(g_000000014ABD0BC0, 50);
    if (!pLocal1 && !pLocal2 && !pLocal3)
    {
        bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg4, pArg5, pArg6);
        return;
    }
    if (pLocal1 && pLocal2 && pLocal3)
    {
        *pLocal1 = nArg7;
        *pLocal2 = nArg8;
        *pLocal3 = nArg9;
        if (pLocal1 < pLocal2 && pLocal2 < pLocal3)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg4, pArg5, pArg6);
        else if (pLocal1 < pLocal3 && pLocal3 < pLocal2)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg4, pArg6, pArg5);
        else if (pLocal2 < pLocal1 && pLocal1 < pLocal3)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg5, pArg4, pArg6);
        else if (pLocal2 < pLocal3 && pLocal3 < pLocal1)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg5, pArg6, pArg4);
        else if (pLocal3 < pLocal1 && pLocal1 < pLocal2)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg6, pArg4, pArg5);
        else if (pLocal3 < pLocal2 && pLocal2 < pLocal1)
            bcSPrintf(pArg1, pArg2, g_000000014ABD0BC0, pArg6, pArg5, pArg4);
        return;
    }
    LogWrite((char const*)"Strings", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ArgSwappingSPrintf.cpp", 172, (char const*)"Unsupported format string %s", pArg3);
}
