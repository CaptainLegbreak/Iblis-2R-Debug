// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14325CBB0 Object_14325CBB0;
typedef struct Object_14325CBB0_1 Object_14325CBB0_1;
typedef struct Object_14325CBB0_2 Object_14325CBB0_2;
struct Object_14325CBB0_2
{
    char _unk0x00[0xA0];
    Object_14325CBB0* pA0;                  // 0xA0
};
struct Object_14325CBB0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14325CBB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int sub_0000000143201440(void*, unsigned int, void*, unsigned int);   // 0x0000000143201440
void* sub_000000014325C710(void*, int);   // 0x000000014325C710

// 0x000000014325CBB0
int sub_000000014325CBB0(Object_14325CBB0_2* pArg1, int nArg2, int nArg3, void* pArg4, int* pArg5)
{
    Object_14325CBB0* pLocal1;
    Object_14325CBB0_1* pLocal2;
    int nLocal3;
    int nLocal4;
    if (nArg2 != 0)
    {
        pLocal2 = (Object_14325CBB0_1*)sub_000000014325C710(pArg1, nArg2);
        if (!pLocal2)
        {
            nLocal3 = 142;
            goto Label11;
        }
        nArg3 += pLocal2->n08;
        nLocal4 = pLocal2->n0C;
    }
    else
        nLocal4 = pArg1->pA0->n08;
    if (pArg5 && *pArg5 == 0)
    {
        *pArg5 = nLocal4;
        return 0;
    }
    if (pArg5)
        nLocal4 = *pArg5;
    pLocal1 = pArg1->pA0;
    nLocal3 = sub_0000000143201440(pLocal1, nArg3, pArg4, nLocal4);
Label11:
    return nLocal3;
}
