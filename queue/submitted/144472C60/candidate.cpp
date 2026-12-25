// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472C60;
struct Object_14447A250_1;
struct Object_144472C60
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};
struct Object_14447A250_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89FF7];
    int nB2E08;                             // 0xB2E08
    int nB2E0C;                             // 0xB2E0C
};

extern char g_0000000149CB7B88[];   // 0x0000000149CB7B88
extern char g_0000000149CB7BC0[];   // 0x0000000149CB7BC0
extern char g_0000000149CB7C00[];   // 0x0000000149CB7C00
extern char g_0000000149CB7CA0[];   // 0x0000000149CB7CA0
extern char g_0000000149CB7CE0[];   // 0x0000000149CB7CE0
extern char g_0000000149CB7D80[];   // 0x0000000149CB7D80
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000144476010(void*);   // 0x0000000144476010
void sub_000000014447A250(Object_14447A250_1*, int, int);   // 0x000000014447A250

// 0x0000000144472C60
int sub_0000000144472C60(Object_14447A250_1* pArg1, int nArg2, int nArg3)
{
    Object_144472C60* pLocal1 = (Object_144472C60*)(&pArg1->n28E10);
    sub_000000014447A250(pArg1, 1, 1);
    if (nArg2 != 0)
    {
        pLocal1->n168 = nArg2;
        if (pLocal1->n168 > pArg1->nB2E08)
        {
            pLocal1->n168 = pArg1->nB2E08;
            sub_00000001417D5050(g_0000000149CB7B88, pLocal1->n168);
        }
    }
    if (nArg3 != 0)
    {
        pLocal1->n16C = nArg3;
        if (pLocal1->n16C > pArg1->nB2E0C)
        {
            pLocal1->n16C = pArg1->nB2E0C;
            sub_00000001417D5050(g_0000000149CB7BC0, pLocal1->n16C);
        }
    }
    (void)(pLocal1->n168 <= pArg1->nB2E08 || (_wassert((wchar_t const*)g_0000000149CB7CA0, (wchar_t const*)g_0000000149CB7C00, 0x134A), 0));
    (void)(pLocal1->n16C <= pArg1->nB2E0C || (_wassert((wchar_t const*)g_0000000149CB7D80, (wchar_t const*)g_0000000149CB7CE0, 0x134B), 0));
    sub_0000000144476010(pArg1);
    return 0;
}
