// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472B00;
struct Object_144472B00_1;
struct Object_144472B00_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45A7];
    int n2D3B8;                             // 0x2D3B8
    int n2D3BC;                             // 0x2D3BC
    char _unk0x2D3C0[0x85A48];
    int nB2E08;                             // 0xB2E08
    int nB2E0C;                             // 0xB2E0C
};
struct Object_144472B00
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x43B4];
    int n4524;                              // 0x4524
};

extern char g_0000000149CB79C0[];   // 0x0000000149CB79C0
extern char g_0000000149CB7A60[];   // 0x0000000149CB7A60
extern char g_0000000149CB7AA0[];   // 0x0000000149CB7AA0
extern char g_0000000149CB7B40[];   // 0x0000000149CB7B40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000144474110(int, void*, void*);   // 0x0000000144474110
void sub_0000000144476010(void*);   // 0x0000000144476010
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144472B00
int sub_0000000144472B00(Object_144472B00_1* pArg1, int nArg2, int nArg3)
{
    Object_144472B00* pLocal1 = (Object_144472B00*)(&pArg1->n28E10);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (nArg2 > 3 || nArg3 > 3)
        return -1;
    sub_0000000144474110(nArg2, &nLocal2, &nLocal3);
    sub_0000000144474110(nArg3, &nLocal4, &nLocal5);
    pLocal1->n168 = (nLocal3 + pArg1->n2D3B8 * nLocal2 - 1) / nLocal3;
    pLocal1->n16C = (nLocal5 + pArg1->n2D3BC * nLocal4 - 1) / nLocal5;
    if (pLocal1->n4524 != 0)
    {
        (void)(pLocal1->n168 <= pArg1->nB2E08 || (_wassert((wchar_t const*)g_0000000149CB7A60, (wchar_t const*)g_0000000149CB79C0, 0x1325), 0));
        (void)(pLocal1->n16C <= pArg1->nB2E0C || (_wassert((wchar_t const*)g_0000000149CB7B40, (wchar_t const*)g_0000000149CB7AA0, 0x1326), 0));
    }
    sub_0000000144476010(pArg1);
    return 0;
}
