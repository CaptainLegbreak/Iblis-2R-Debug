// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B2260;
struct Object_1443B2260
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

extern char g_0000000149CAFCC0[];   // 0x0000000149CAFCC0
extern char g_0000000149CAFD70[];   // 0x0000000149CAFD70
extern char g_0000000149CAFDC0[];   // 0x0000000149CAFDC0
extern char g_0000000149CAFE70[];   // 0x0000000149CAFE70
extern char g_0000000149CAFEC0[];   // 0x0000000149CAFEC0
extern char g_0000000149CAFF70[];   // 0x0000000149CAFF70
extern char g_0000000149CAFFC0[];   // 0x0000000149CAFFC0
extern char g_0000000149CB0070[];   // 0x0000000149CB0070
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B2780(void*, int, int, int, int, int, int, int);   // 0x00000001443B2780

// 0x00000001443B2260
void sub_00000001443B2260(Object_1443B2260* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n1C;
    int nLocal2 = pArg1->n20;
    int nLocal3 = pArg1->n14 < pArg1->n00 ? 1 : 0;
    int nLocal4 = pArg1->n18 < pArg1->n04 ? 1 : 0;
    int nLocal5 = nArg2 >> nLocal4;
    int nLocal6 = nArg2 >> nLocal3;
    int nLocal7 = nLocal5 + pArg1->n18 - pArg1->n20;
    int nLocal8 = nLocal6 + pArg1->n14 - pArg1->n1C;
    (void)(pArg1->n04 - pArg1->n0C < 16 || (_wassert((wchar_t const*)g_0000000149CAFD70, (wchar_t const*)g_0000000149CAFCC0, 160), 0));
    (void)(pArg1->n00 - pArg1->n08 < 16 || (_wassert((wchar_t const*)g_0000000149CAFE70, (wchar_t const*)g_0000000149CAFDC0, 161), 0));
    (void)(pArg1->n04 - pArg1->n0C >= 0 || (_wassert((wchar_t const*)g_0000000149CAFF70, (wchar_t const*)g_0000000149CAFEC0, 162), 0));
    (void)(pArg1->n00 - pArg1->n08 >= 0 || (_wassert((wchar_t const*)g_0000000149CB0070, (wchar_t const*)g_0000000149CAFFC0, 163), 0));
    sub_00000001443B2780(pArg1->p38, pArg1->n10, pArg1->n08, pArg1->n0C, nArg2, nArg2, nArg2 + pArg1->n04 - pArg1->n0C, nArg2 + pArg1->n00 - pArg1->n08);
    sub_00000001443B2780(pArg1->p40, pArg1->n24, nLocal1, nLocal2, nLocal5, nLocal6, nLocal7, nLocal8);
    sub_00000001443B2780(pArg1->p48, pArg1->n24, nLocal1, nLocal2, nLocal5, nLocal6, nLocal7, nLocal8);
}
