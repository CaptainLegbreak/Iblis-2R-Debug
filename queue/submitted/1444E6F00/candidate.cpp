// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E6F00;
struct Object_1444E6F00_1;
struct Object_1444E6F00_2;
struct Object_1444E6F00_2
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    char _unk0x70[0x8];
    bool b78;                               // 0x78
    char _unk0x79[0xB];
    int n84;                                // 0x84
    char _unk0x88[0x30];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    char _unk0xC0[0x4];
    int nC4;                                // 0xC4
    char _unk0xC8[0x8];
    int nD0;                                // 0xD0
    char _unk0xD4[0x14];
    int anE8[1];                            // 0xE8
    char _unk0xEC[0xC];
    int anF8[1];                            // 0xF8
    char _unk0xFC[0x90];
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x17];
    int n1A4;                               // 0x1A4
    char _unk0x1A8[0x8];
    void* p1B0;                             // 0x1B0
    int n1B8;                               // 0x1B8
};
struct Object_1444E6F00_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x85618];
    int nB2A10;                             // 0xB2A10
};
struct Object_1444E6F00
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1CC];
    int n33C;                               // 0x33C
    char _unk0x340[0x30];
    int n370;                               // 0x370
};

int sub_00000001443F57F0(void*);   // 0x00000001443F57F0
bool sub_00000001444E6EB0(void*);   // 0x00000001444E6EB0

// 0x00000001444E6F00
void sub_00000001444E6F00(Object_1444E6F00_1* pArg1, Object_1444E6F00_2* pArg2, int nArg3)
{
    Object_1444E6F00* pLocal1 = (Object_1444E6F00*)(&pArg1->n28E10);
    if (nArg3 >= 1)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
        {
            pArg2->n84 = pLocal1->n33C != 0 ? 63 : 31;
            pArg2->p1B0 = (void*)0x800000;
        }
        else
        {
            pArg2->n84 = 24;
            pArg2->p1B0 = (void*)0x200000;
        }
    }
    if (nArg3 >= 2)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
        {
            pArg2->n84 = pLocal1->n33C != 0 ? 63 : 31;
            pArg2->nBC = 0;
            pArg2->p1B0 = (void*)0x1000000;
            pArg2->n1B8 = 120;
        }
        else
        {
            pArg2->n84 = 30;
            pArg2->p1B0 = (void*)0x400000;
            pArg2->n1B8 = 100;
        }
        pArg2->b78 = sub_00000001444E6EB0(pLocal1);
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 0x870)
        {
            pArg2->n6C = 1;
            pArg2->anE8[3] = 1;
            pArg2->anF8[3] = 1;
            pArg2->nD0 = 1;
            pArg2->nC4 = 1;
            pArg2->n1A4 = 1;
            pArg2->n84 = 63;
        }
    }
    if (nArg3 >= 3)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
        {
            pArg2->n84 = 63;
            pArg2->nB8 = pLocal1->n370 < 220 ? 1 : 0;
            pArg2->p1B0 = (void*)0x2000000;
            pArg2->n1B8 = 200;
        }
        else
        {
            pArg2->n18C = 9;
            pArg2->n84 = 31;
            pArg2->nB8 = pLocal1->n370 < 175 ? 1 : 0;
            pArg2->p1B0 = (void*)0x800000;
            pArg2->n1B8 = 120;
        }
    }
    if (nArg3 >= 1 && pArg1->n2D3F4 == 2 && (pArg1->nB2A10 == 1 || sub_00000001443F57F0(pArg1)))
        pArg2->n84 = 24;
    if (nArg3 >= 4)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
            pArg2->p1B0 = (void*)0x4000000;
        else
            pArg2->p1B0 = (void*)0x1000000;
        pArg2->n84 = 63;
    }
}
