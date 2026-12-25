// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_0000000148A48AC0[];   // 0x0000000148A48AC0
extern char g_0000000149CBBF90[];   // 0x0000000149CBBF90
extern char g_0000000149CBC028[];   // 0x0000000149CBC028
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001444C8F10
void sub_00000001444C8F10(int* pArg1, char* pArg2, unsigned char* pArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = pArg3[nArg4 / 2];
    (void)(nLocal1 || (_wassert((wchar_t const*)g_0000000149CBC028, (wchar_t const*)g_0000000149CBBF90, 44), 0));
    for (int nLocal2 = 0; nLocal2 <= 1; ++nLocal2)
    {
        int nLocal3 = nArg5 + g_0000000148A48AC0[nLocal2 != 0 ? 256 - nLocal1 : nLocal1];
        char cLocal4 = pArg2[nArg4 + nLocal2];
        if (cLocal4 <= 0)
            pArg1[-cLocal4] = nLocal3;
        else
            sub_00000001444C8F10(pArg1, pArg2, pArg3, cLocal4, nLocal3);
    }
}
