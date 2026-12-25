// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A40D20[];   // 0x0000000148A40D20
extern char g_0000000149CB8270[];   // 0x0000000149CB8270
extern char g_0000000149CB8308[];   // 0x0000000149CB8308
extern char g_0000000149CB8330[];   // 0x0000000149CB8330
extern char g_0000000149CB83C8[];   // 0x0000000149CB83C8
extern char g_0000000149CB83F0[];   // 0x0000000149CB83F0
extern char g_0000000149CB8488[];   // 0x0000000149CB8488
extern char g_0000000149CB84B0[];   // 0x0000000149CB84B0
extern char g_0000000149CB8548[];   // 0x0000000149CB8548
extern char g_0000000149CB8570[];   // 0x0000000149CB8570
extern char g_0000000149CB8608[];   // 0x0000000149CB8608
extern char g_0000000149CB8630[];   // 0x0000000149CB8630
extern char g_0000000149CB86C8[];   // 0x0000000149CB86C8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144486680
void sub_0000000144486680(int* pArg1, int nArg2, int nArg3, int nArg4)
{
    (void)(nArg2 >= 0 || (_wassert((wchar_t const*)g_0000000149CB8308, (wchar_t const*)g_0000000149CB8270, 823), 0));
    (void)(nArg2 <= 255 || (_wassert((wchar_t const*)g_0000000149CB83C8, (wchar_t const*)g_0000000149CB8330, 824), 0));
    (void)(nArg3 >= 0 || (_wassert((wchar_t const*)g_0000000149CB8488, (wchar_t const*)g_0000000149CB83F0, 825), 0));
    (void)(nArg3 <= 255 || (_wassert((wchar_t const*)g_0000000149CB8548, (wchar_t const*)g_0000000149CB84B0, 826), 0));
    (void)(nArg4 >= 0 || (_wassert((wchar_t const*)g_0000000149CB8608, (wchar_t const*)g_0000000149CB8570, 827), 0));
    (void)(nArg4 <= 255 || (_wassert((wchar_t const*)g_0000000149CB86C8, (wchar_t const*)g_0000000149CB8630, 828), 0));
    pArg1[0] = g_0000000148A40D20[nArg2];
    pArg1[1] = g_0000000148A40D20[255 - nArg2] + g_0000000148A40D20[nArg3];
    pArg1[2] = g_0000000148A40D20[255 - nArg2] + g_0000000148A40D20[255 - nArg3] + g_0000000148A40D20[nArg4];
    pArg1[3] = g_0000000148A40D20[255 - nArg2] + g_0000000148A40D20[255 - nArg3] + g_0000000148A40D20[255 - nArg4];
}
