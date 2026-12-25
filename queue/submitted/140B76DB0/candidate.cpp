// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2A9E0_1;
struct Object_140B76DB0;
struct Object_140B76DB0_1;
struct Object_140B76DB0_2;
struct Object_140B76DB0_3;
struct Object_140B76DB0_3
{
    char _unk0x00[0x98];
    Object_140B76DB0_1* p98;                // 0x98
};
struct Object_140B76DB0_2
{
    char _unk0x00[0x158];
    Object_140B76DB0_3* p158;               // 0x158
};
struct Object_140B76DB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B76DB0_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140B76DB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, Object_140A2A9E0_1*, int, int, int, int, int);   // 0x0000000140A2A9E0

// 0x0000000140B76DB0
void sub_0000000140B76DB0(unsigned char nArg1, int nArg2, int nArg3, Object_140A2A9E0_1** pArg4, Object_140B76DB0* pArg5, Object_140B76DB0_2* pArg6)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3;
    int nLocal3 = pArg5->n00;
    int nLocal4 = pArg5->n04;
    int nLocal5 = pArg5->n08;
    int nLocal6 = pArg5->n0C;
    sub_00000001409D1630(&nLocal1, &nLocal2);
    sub_00000001409D1630(&nLocal3, &nLocal4);
    sub_00000001409D1630(&nLocal5, &nLocal6);
    Object_140B76DB0_1* pLocal7 = pArg6->p158->p98;
    while (pLocal7)
    {
        if (pLocal7->n08 > nLocal3 && pLocal7->n24 > nLocal4 && pLocal7->n08 < nLocal3 + nLocal5 && pLocal7->n24 < nLocal4 + nLocal6)
        {
            int nLocal8 = nLocal1 + pLocal7->n08 - nLocal3;
            int nLocal9 = nLocal2 + pLocal7->n24 - nLocal4;
            sub_0000000140A2A9E0(nArg1, *pArg4, pLocal7->n20, pLocal7->n04, pLocal7->n00, nLocal8, nLocal9);
        }
        pLocal7 = pLocal7->p10;
    }
}
