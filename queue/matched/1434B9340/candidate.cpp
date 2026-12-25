// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B9340;
struct Object_1434B9340_1;
struct Object_1434B9340_2;
struct Object_1434B9340_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short an08[1];                          // 0x08
    char _unk0x0A[0x1E];
    short an28[1];                          // 0x28
};
struct Object_1434B9340_1
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
    Object_1434B9340_2* p18;                // 0x18
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B9340_1* p08;                // 0x08
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

char sub_00000001434BAE10(int);   // 0x00000001434BAE10

// 0x00000001434B9340
void sub_00000001434B9340(Object_1434B9340* pArg1, int nArg2)
{
    if (sub_00000001434BAE10(*pArg1->p08->p10))
    {
        *pArg1->p08->p10 = nArg2;
        if (pArg1->p08->p18)
        {
            pArg1->p08->p18->n00 = pArg1->n1C;
            pArg1->p08->p18->n04 = pArg1->n20;
            pArg1->p08->p18->an08[0] = 0;
            pArg1->p08->p18->an28[0] = 0;
        }
    }
}
