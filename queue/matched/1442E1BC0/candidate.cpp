// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442E1BC0;
struct Object_1442E1BC0
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
    char _unk0x370[0x1C];
    int n38C;                               // 0x38C
    int n390;                               // 0x390
    int n394;                               // 0x394
    int n398;                               // 0x398
    int n39C;                               // 0x39C
    int n3A0;                               // 0x3A0
    int n3A4;                               // 0x3A4
    int n3A8;                               // 0x3A8
};

extern char g_0000000149CABF80[];   // 0x0000000149CABF80
extern char g_0000000149CAC018[];   // 0x0000000149CAC018
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442E1BC0
void sub_00000001442E1BC0(Object_1442E1BC0* pArg1, int nArg2)
{
    (void)(nArg2 > 0 || (_wassert((wchar_t const*)g_0000000149CAC018, (wchar_t const*)g_0000000149CABF80, 359), 0));
    if (nArg2 == 1)
        pArg1->n36C = 1;
    else if (nArg2 == 2)
        pArg1->n36C = 2;
    else if (nArg2 == 3)
        pArg1->n36C = 3;
    else
        pArg1->n36C = 2;
    if (pArg1->n36C != 3)
    {
        pArg1->n38C = 1;
        pArg1->n390 = 8;
        pArg1->n394 = 0;
        pArg1->n398 = 95;
        pArg1->n39C = 100;
        pArg1->n3A0 = 0;
        pArg1->n3A4 = -1;
        pArg1->n3A8 = 0;
        return;
    }
    pArg1->n38C = 2;
    pArg1->n390 = 16;
    pArg1->n394 = 1;
    pArg1->n398 = 60;
    pArg1->n39C = 75;
    pArg1->n3A0 = 80;
    pArg1->n3A4 = 15;
    pArg1->n3A8 = 0;
}
