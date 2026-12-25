// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DCCF0_1;
struct Object_1444DCDB0;
struct Object_1444DCDB0_1;
struct Object_1444DCDB0_2;
struct Object_1444DCDB0_2
{
    char _unk0x00[0x150];
    int an150[1];                           // 0x150
    char _unk0x154[0x4];
    int an158[1];                           // 0x158
};
struct Object_1444DCDB0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89017];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444DCDB0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};

extern int g_0000000148A49160[];   // 0x0000000148A49160
void sub_00000001444DCCF0(Object_1444DCCF0_1*);   // 0x00000001444DCCF0

// 0x00000001444DCDB0
void sub_00000001444DCDB0(Object_1444DCDB0_1* pArg1)
{
    Object_1444DCDB0* pLocal1 = (Object_1444DCDB0*)(&pArg1->n28E10);
    Object_1444DCDB0_2* pLocal2 = (Object_1444DCDB0_2*)(&pArg1->nB1E28);
    int nLocal3 = pLocal1->n168;
    int nLocal4 = pLocal1->n16C;
    for (int nLocal5 = 0; nLocal5 < 2; ++nLocal5)
    {
        pLocal2->an150[nLocal5] = nLocal3 * 16 / g_0000000148A49160[nLocal5];
        pLocal2->an158[nLocal5] = nLocal4 * 16 / g_0000000148A49160[nLocal5];
    }
    sub_00000001444DCCF0((Object_1444DCCF0_1*)pArg1);
}
