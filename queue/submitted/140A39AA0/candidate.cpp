// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A39AA0;
struct Object_140A39AA0_1;
struct Object_140A39AA0_2;
struct Object_140A39AA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A39AA0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140A39AA0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
};

int sub_000000014090BC80(void*, int, int);   // 0x000000014090BC80
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void sub_0000000140A392D0(void*, void*, int, int);   // 0x0000000140A392D0
void sub_0000000140A39710(void*, void*, int, int);   // 0x0000000140A39710
void sub_0000000140A39920(void*, int, int, int);   // 0x0000000140A39920
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A39AA0
void sub_0000000140A39AA0(Object_140A39AA0_2* pArg1, Object_140A39AA0_1* pArg2, Object_140A39AA0* pArg3, int nArg4, int nArg5)
{
    for (int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        Object_140A39AA0* pLocal2 = &pArg3[nLocal1];
        int nLocal3 = pLocal2->n08 + pArg2->n10;
        int nLocal4 = pLocal2->n0C + pArg2->n14;
        sub_00000001409D1630(&nLocal3, &nLocal4);
        if (sub_000000014090BC80(&pArg1->n00, nLocal3, nLocal4))
        {
            int nLocal5 = nLocal3 - pArg1->n00;
            int nLocal6 = nLocal4 - pArg1->n04;
            if (nArg5 != 0)
                sub_0000000140A39710(pArg1, pLocal2->p20, nLocal5, nLocal6);
            else
                sub_0000000140A392D0(pArg1, pLocal2->p20, nLocal5, nLocal6);
            int nLocal7 = 0;
            if (pLocal2->n18 & 2)
                nLocal7 |= 16;
            if (pLocal2->n18 & 0x40)
                nLocal7 |= 1;
            if (pLocal2->n18 & 0x80)
                nLocal7 |= 4;
            if (nLocal7 != 0)
                sub_0000000140A39920(pArg1, nLocal5, nLocal6, nLocal7);
        }
    }
}
