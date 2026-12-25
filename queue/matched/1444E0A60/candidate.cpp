// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E0A60;
struct Object_1444E0A60_1;
struct Object_1444E0A60_2;
struct Object_1444E0A60_2
{
    int n00;                                // 0x00
    char _unk0x04[0x944];
};
#pragma pack(push, 1)
struct Object_1444E0A60_1
{
    char _unk0x00[0x2D548];
    void* p2D548;                           // 0x2D548
    char _unk0x2D550[0x174];
    int n2D6C4;                             // 0x2D6C4
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x847E4];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0x8A8];
    unsigned char nB2760;                   // 0xB2760
    char _unk0xB2761[0x6B7];
    int nB2E18;                             // 0xB2E18
    int nB2E1C;                             // 0xB2E1C
    char _unk0xB2E20[0x182C];
    Object_1444E0A60_2 atB464C[1];          // 0xB464C
};
#pragma pack(pop)
struct Object_1444E0A60
{
    char _unk0x00[0x2FC];
    unsigned char n2FC;                     // 0x2FC
    char _unk0x2FD[0xCF];
    int an3CC[1];                           // 0x3CC
};

extern char g_0000000149CBD8E0[];   // 0x0000000149CBD8E0
extern char g_0000000149CBD97C[];   // 0x0000000149CBD97C
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444DAF70(void*);   // 0x00000001444DAF70

// 0x00000001444E0A60
void sub_00000001444E0A60(Object_1444E0A60_1* pArg1)
{
    Object_1444E0A60* pLocal1 = (Object_1444E0A60*)(&pArg1->nB2760);
    pArg1->nB1EB4 = 0;
    switch (pLocal1->an3CC[(unsigned long long)(unsigned int)pLocal1->n2FC])
    {
    case 0:
        pArg1->n2D6C4 = 1;
        pArg1->n2D6C8 = 1;
        pArg1->n2D6CC = 1;
        break;
    case 1:
        pArg1->n2D6C4 = 1;
        pArg1->n2D6C8 = 0;
        pArg1->n2D6CC = 0;
        break;
    case 2:
        pArg1->n2D6C4 = 1;
        pArg1->n2D6C8 = 1;
        pArg1->n2D6CC = 0;
        break;
    case 4:
        pArg1->n2D6C4 = 0;
        pArg1->n2D6C8 = 1;
        pArg1->n2D6CC = 0;
        pArg1->nB1EB4 = 1;
        break;
    case 3:
        pArg1->n2D6C4 = 0;
        pArg1->n2D6C8 = 0;
        pArg1->n2D6CC = 1;
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)g_0000000149CBD97C, (wchar_t const*)g_0000000149CBD8E0, 0xAAE), 0));
    }
    if (sub_00000001444DAF70(pArg1))
    {
        if (pArg1->nB2E1C > 0)
        {
            pArg1->n2D6C4 = 0;
            pArg1->n2D6C8 = 0;
        }
        if (pArg1->atB464C[pArg1->nB2E18].n00 < 0)
            pArg1->n2D6C8 = 0;
        if (!pArg1->p2D548)
            pArg1->n2D6CC = 0;
    }
}
