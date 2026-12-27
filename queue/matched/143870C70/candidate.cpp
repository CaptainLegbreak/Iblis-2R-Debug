// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



extern unsigned short g_00000001483455B0[];   // 0x00000001483455B0

// 0x0000000143870C70
int sub_0000000143870C70(void* pArg1, unsigned short nArg2)
{
    return g_00000001483455B0[nArg2 & 255] + g_00000001483455B0[nArg2 >> 8];
}
