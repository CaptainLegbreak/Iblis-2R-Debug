// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CBC860[];   // 0x0000000149CBC860
extern char g_0000000149CBC900[];   // 0x0000000149CBC900
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x00000001444CF410
int sub_00000001444CF410(int nArg1, int nArg2, double dArg3, int nArg4)
{
    double dLocal1 = sub_00000001444CD8E0(nArg2, nArg4);
    int nLocal2 = nArg1 == 0 ? 0x2932E0 : 0x1B7740;
    (void)(50.0 >= dArg3 && dArg3 >= 0.005 || (_wassert((wchar_t const*)g_0000000149CBC900, (wchar_t const*)g_0000000149CBC860, 174), 0));
    nLocal2 += (int)((double)nLocal2 * dLocal1) >> 12;
    return (int)((double)nLocal2 * dArg3 / dLocal1);
}
