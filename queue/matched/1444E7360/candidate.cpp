// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E7360;
struct Object_1444E7360_1;
struct Object_1444E7360_2;
struct Object_1444E7360_2
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
};
struct Object_1444E7360_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3];
    int n74;                                // 0x74
    char _unk0x78[0x10];
    int n88;                                // 0x88
    char _unk0x8C[0x30];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0xC];
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    int anE8[1];                            // 0xE8
    char _unk0xEC[0xC];
    int anF8[1];                            // 0xF8
    char _unk0xFC[0x40];
    int n13C;                               // 0x13C
    char _unk0x140[0x8];
    int n148;                               // 0x148
    char _unk0x14C[0x38];
    int n184;                               // 0x184
    char _unk0x188[0x18];
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    char _unk0x1A8[0x8];
    void* p1B0;                             // 0x1B0
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    int n1C0;                               // 0x1C0
};
struct Object_1444E7360
{
    char _unk0x00[0x2D444];
    int n2D444;                             // 0x2D444
    char _unk0x2D448[0x855C8];
    int nB2A10;                             // 0xB2A10
};

int sub_00000001443F57F0(void*);   // 0x00000001443F57F0
int sub_00000001444E6280(void*);   // 0x00000001444E6280
int sub_00000001444E6E60(void*);   // 0x00000001444E6E60

// 0x00000001444E7360
void sub_00000001444E7360(Object_1444E7360* pArg1, Object_1444E7360_2* pArg2, Object_1444E7360_1* pArg3, int nArg4)
{
    int nLocal1 = sub_00000001444E6E60(pArg1);
    pArg3->p1B0 = (void*)0x100000;
    pArg3->n1B8 = 80;
    pArg3->n1A0 = 1;
    pArg3->n30 = 1;
    pArg3->n3C = 1;
    pArg3->n68 = 1;
    pArg3->n6C = !sub_00000001444E6E60(pArg1) ? 1 : 0;
    pArg3->n70 = 6;
    if (nArg4 >= 1)
    {
        if (pArg1->nB2A10 == 1 || sub_00000001443F57F0(pArg1))
            pArg3->n6C = !sub_00000001444E6E60(pArg1) ? 1 : 0;
        else
            pArg3->n6C = !sub_00000001444E6280(pArg2) ? 1 : 0;
        pArg3->n70 = 0;
        pArg3->n68 = 1;
        pArg3->n13C = 1;
        pArg3->n88 = 1;
        pArg3->n08 = 1;
        pArg3->n30 = 2;
        pArg3->n10 = 1;
        pArg3->n58 = 10;
        pArg3->nBC = 1;
        pArg3->anE8[3] = 7;
        pArg3->anF8[3] = 7;
        pArg3->anE8[2] = 7;
        pArg3->anF8[2] = 7;
        pArg3->n48 = 1;
        pArg3->n44 = 0;
    }
    if (nArg4 >= 2)
    {
        pArg3->n20 = 2;
        pArg3->n50 = sub_00000001444E6E60(pArg1) ? 0 : 1;
        pArg3->n5C = pArg1->n2D444 != 2 ? 1 : 0;
        pArg3->nE0 = pArg2->n338 == 0 ? 0 : 58;
        pArg3->nE4 = 100;
        pArg3->n2C = 13;
        pArg3->n74 = 1;
        pArg3->n1BC = 1;
    }
    if (nArg4 >= 3)
    {
        pArg3->n6C = !sub_00000001444E6280(pArg2) ? 1 : 0;
        pArg3->n50 = sub_00000001444E6280(pArg2) ? 0 : 1;
        pArg3->n0C = 1;
        pArg3->nBC = 0;
        pArg3->nC0 = 1;
        pArg3->nC8 = nLocal1 == 0 ? 1 : 0;
        pArg3->nC4 = 1;
        pArg3->nD0 = 1;
        pArg3->n20 = 1;
        pArg3->n30 = 3;
        pArg3->n58 = 6;
        pArg3->anE8[3] = 1;
        pArg3->anF8[3] = 1;
        pArg3->n1A4 = 1;
    }
    if (nArg4 >= 4)
    {
        pArg3->n6C = 1;
        pArg3->n50 = 1;
        pArg3->n00 = 3;
        pArg3->n0C = 2;
        pArg3->n30 = 4;
        if (pArg2->n338 != 0)
            pArg3->nE0 |= 1;
        pArg3->nE4 = 200;
        pArg3->n54 = 1;
        pArg3->n148 = 1;
        pArg3->n184 = 1;
        pArg3->nCC = nLocal1 == 0 ? 1 : 0;
        pArg3->n1B8 = 300;
    }
    if (nArg4 >= 5)
    {
        pArg3->n24 = 0;
        pArg3->n00 = 2;
        pArg3->nE4 = 500;
        for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
        {
            pArg3->anE8[nLocal2] = 1;
            pArg3->anF8[nLocal2] = 1;
        }
        pArg3->n1B8 = 500;
        pArg3->n04 = 1;
        pArg3->n1C0 = 1;
    }
}
