// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345C770;
struct Object_14345C770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
};

int sub_00000001433FE7A0(void*);   // 0x00000001433FE7A0
void* sub_00000001433FEBE0(void*, int, int);   // 0x00000001433FEBE0
char sub_000000014345BDD0(int);   // 0x000000014345BDD0

// 0x000000014345C770
char sub_000000014345C770(Object_14345C770* pArg1, int nArg2, int nArg3, int* pArg4)
{
    if (sub_000000014345BDD0(*pArg4))
        return 0;
    if (nArg2 > sub_00000001433FE7A0(&pArg1->n00))
    {
        if (nArg3 == 0)
            nArg3 = nArg2 + sub_00000001433FE7A0(&pArg1->n00);
        Object_14345C770* pLocal1;
        Object_14345C770* pLocal2;
        if ((nArg3 <= nArg2 || !(pLocal2 = pArg1, sub_00000001433FEBE0(pLocal2, nArg3, pArg1->n38 + 1))) && !(pLocal1 = pArg1, sub_00000001433FEBE0(pLocal1, nArg2, pArg1->n38 + 1)))
        {
            *pArg4 = 7;
            return 0;
        }
    }
    return 1;
}
