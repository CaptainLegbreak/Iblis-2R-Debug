// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C2730;
struct Object_1443C2730_1;
struct Object_1443C2730_1
{
    char _unk0x00[0x28];
};
struct Object_1443C2730
{
    Object_1443C2730_1* p00;                // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
    int n18;                                // 0x18
};

int sub_00000001443C1210(void*);   // 0x00000001443C1210
int sub_00000001443C1330(void*, void*);   // 0x00000001443C1330
int sub_00000001443C26C0(void*);   // 0x00000001443C26C0

// 0x00000001443C2730
int sub_00000001443C2730(Object_1443C2730* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->n18;
    if (nArg2 != 0 && !(nArg3 & nLocal1 - 1))
    {
        Object_1443C2730_1* pLocal2 = &pArg1->p00[nArg2 - 1];
        sub_00000001443C26C0(pLocal2);
        while (nArg3 > pArg1->p10[nArg2 - 1] - nLocal1)
        {
            sub_00000001443C1330(&pArg1->p08[nArg2 - 1], pLocal2);
        }
        return sub_00000001443C1210(pLocal2);
    }
}
