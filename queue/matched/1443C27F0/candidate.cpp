// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C27F0;
struct Object_1443C27F0_1;
struct Object_1443C27F0_1
{
    char _unk0x00[0x28];
};
struct Object_1443C27F0
{
    Object_1443C27F0_1* p00;                // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
    int n18;                                // 0x18
};

int sub_00000001443C1210(void*);   // 0x00000001443C1210
int sub_00000001443C12E0(void*);   // 0x00000001443C12E0
int sub_00000001443C26C0(void*);   // 0x00000001443C26C0

// 0x00000001443C27F0
int sub_00000001443C27F0(Object_1443C27F0* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = pArg1->n18;
    int nLocal2 = 1;
    int nLocal3;
    if (nArg3 < nArg4 - 1)
    {
        nLocal3 = nArg3;
        if (nArg3 % nLocal1)
            nLocal2 = 0;
    }
    else
        nLocal3 = nArg4 + nLocal1;
    if (nLocal2 != 0)
    {
        sub_00000001443C26C0(&pArg1->p00[nArg2]);
        pArg1->p10[nArg2] = nLocal3;
        sub_00000001443C12E0(&pArg1->p08[nArg2]);
        return sub_00000001443C1210(&pArg1->p00[nArg2]);
    }
}
