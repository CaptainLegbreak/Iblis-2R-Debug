// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144477B90;
struct Object_144477B90_1;
struct Object_144477B90_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_144477B90
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x84E2F];
    int nB21E0;                             // 0xB21E0
};

int sub_000000014446F0B0(void*);   // 0x000000014446F0B0
void sub_0000000144473920(void*, int);   // 0x0000000144473920
void sub_0000000144475390(void*);   // 0x0000000144475390
int sub_00000001444CF100(void*, void*, void*);   // 0x00000001444CF100
void sub_00000001444E6B10(void*);   // 0x00000001444E6B10

// 0x0000000144477B90
void sub_0000000144477B90(Object_144477B90* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n28E10;
    Object_144477B90_1* pLocal2 = (Object_144477B90_1*)(&pArg1->n2D3B0);
    sub_00000001444E6B10(pArg1);
    *pArg2 = sub_00000001444CF100(pArg1, pArg3, pArg4);
    if (!sub_000000014446F0B0(pLocal1))
        sub_0000000144473920(pArg1, *pArg2 < 200 ? 1 : 0);
    if (pLocal2->n44 == 2 && pArg1->nB21E0 != 0)
        sub_0000000144475390(pArg1);
}
