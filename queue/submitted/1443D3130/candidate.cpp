// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CB3110[];   // 0x0000000149CB3110
extern char g_0000000149CB3198[];   // 0x0000000149CB3198
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443D3130
void sub_00000001443D3130(int nArg1, int* pArg2, int* pArg3)
{
    switch (nArg1)
    {
    case 0:
        *pArg2 = 1;
        *pArg3 = 1;
        return;
    case 1:
        *pArg2 = 4;
        *pArg3 = 5;
        return;
    case 2:
        *pArg2 = 3;
        *pArg3 = 5;
        return;
    case 3:
        *pArg2 = 1;
        *pArg3 = 2;
        return;
    }
    *pArg2 = 1;
    *pArg3 = 1;
    (void)(0 || (_wassert((wchar_t const*)g_0000000149CB3198, (wchar_t const*)g_0000000149CB3110, 80), 0));
}
