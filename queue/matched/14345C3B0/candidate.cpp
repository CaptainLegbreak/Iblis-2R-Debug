// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345C770;
struct Object_14345C770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
};

void* sub_00000001433FE710(void*);   // 0x00000001433FE710
int sub_00000001433FE7A0(void*);   // 0x00000001433FE7A0
char sub_000000014345BDD0(int);   // 0x000000014345BDD0
char sub_000000014345C770(Object_14345C770*, int, int, int*);   // 0x000000014345C770

// 0x000000014345C3B0
void* sub_000000014345C3B0(Object_14345C770* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    if (sub_000000014345BDD0(*pArg5))
    {
        *pArg4 = 0;
        return nullptr;
    }
    int nLocal1 = sub_00000001433FE7A0(&pArg1->n00) - pArg1->n38 - 1;
    if (nLocal1 >= nArg2)
    {
        *pArg4 = nLocal1;
        return (void*)((long long)sub_00000001433FE710(&pArg1->n00) + (long long)pArg1->n38);
    }
    if (sub_000000014345C770(pArg1, pArg1->n38 + nArg2 + 1, pArg1->n38 + nArg3 + 1, pArg5))
    {
        *pArg4 = sub_00000001433FE7A0(&pArg1->n00) - pArg1->n38 - 1;
        return (void*)((long long)sub_00000001433FE710(&pArg1->n00) + (long long)pArg1->n38);
    }
    *pArg4 = 0;
    return nullptr;
}
