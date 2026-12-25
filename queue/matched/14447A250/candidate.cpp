// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14447A250;
struct Object_14447A250_1;
struct Object_14447A250_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89FF7];
    int nB2E08;                             // 0xB2E08
    int nB2E0C;                             // 0xB2E0C
    int nB2E10;                             // 0xB2E10
};
struct Object_14447A250
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x10];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x1CC];
    int n354;                               // 0x354
};

void sub_0000000144475980(void*);   // 0x0000000144475980
void sub_0000000144475AC0(void*);   // 0x0000000144475AC0
void sub_0000000144477C60(void*);   // 0x0000000144477C60
void sub_000000014447A1D0(void*);   // 0x000000014447A1D0

// 0x000000014447A250
void sub_000000014447A250(Object_14447A250_1* pArg1, int nArg2, int nArg3)
{
    Object_14447A250* pLocal1 = (Object_14447A250*)(&pArg1->n28E10);
    if (pArg1->nB2E08 == 0 || pLocal1->n180 != nArg2 || pLocal1->n184 != nArg3)
    {
        pLocal1->n180 = nArg2;
        pLocal1->n184 = nArg3;
        sub_0000000144475980(pArg1);
        sub_000000014447A1D0(pLocal1);
        sub_0000000144475AC0(pArg1);
        sub_0000000144477C60(pArg1);
        pArg1->nB2E08 = pLocal1->n168;
        pArg1->nB2E0C = pLocal1->n16C;
        pArg1->nB2E10 = pLocal1->n354;
    }
}
