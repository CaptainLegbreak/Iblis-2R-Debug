// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CB7070[];   // 0x0000000149CB7070
extern char g_0000000149CB7108[];   // 0x0000000149CB7108
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144474110
void sub_0000000144474110(int nArg1, int* pArg2, int* pArg3)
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
    (void)(0 || (_wassert((wchar_t const*)g_0000000149CB7108, (wchar_t const*)g_0000000149CB7070, 152), 0));
}
