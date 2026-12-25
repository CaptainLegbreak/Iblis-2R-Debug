// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14325C7A0 Object_14325C7A0;
struct Object_14325C7A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000143201310(void*, unsigned int);   // 0x0000000143201310
void* sub_000000014325C710(void*, int);   // 0x000000014325C710

// 0x000000014325C7A0
int sub_000000014325C7A0(void* pArg1, int nArg2, void* pArg3, int* pArg4)
{
    int nLocal1;
    Object_14325C7A0* pLocal2 = (Object_14325C7A0*)sub_000000014325C710(pArg1, nArg2);
    if (pLocal2)
    {
        if (pArg4)
            *pArg4 = pLocal2->n0C;
        nLocal1 = sub_0000000143201310(pArg3, pLocal2->n08);
        if (nLocal1 != 0)
            goto Label7;
        goto Label7;
    }
    nLocal1 = 142;
Label7:
    return nLocal1;
}
