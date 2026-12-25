// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149AEE731;   // 0x0000000149AEE731
void sub_0000000143781080(void*, void*, int);   // 0x0000000143781080
void sub_00000001437CFEE0();   // 0x00000001437CFEE0

// 0x0000000143780DA0
bool sub_0000000143780DA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char* pArg6)
{
    if (pArg6 && *pArg6)
        return false;
    sub_0000000143781080(pArg2, pArg4, nArg5);
    if (*(volatile bool*)&g_0000000149AEE731)
        sub_00000001437CFEE0();
    if (pArg6)
        *pArg6 = 1;
    return false;
}
