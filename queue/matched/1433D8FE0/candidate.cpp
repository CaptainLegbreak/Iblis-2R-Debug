// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_1433DE4D0
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

void sub_00000001433D9110(void*);   // 0x00000001433D9110
void sub_00000001433DBB20(void*);   // 0x00000001433DBB20
void sub_00000001433DE2B0(void*, void*, int, int);   // 0x00000001433DE2B0
void sub_00000001433DE4D0(Object_1433DE4D0*);   // 0x00000001433DE4D0

// 0x00000001433D8FE0
void* sub_00000001433D8FE0(Object_1433DE4D0* pArg1, unsigned short* pArg2, int nArg3, int nArg4)
{
    if (pArg1->n08 & 0x10)
        return pArg1;
    if (!pArg2)
    {
        sub_00000001433DBB20(pArg1);
        sub_00000001433DE4D0(pArg1);
        return pArg1;
    }
    if (nArg3 < -1 || nArg4 < 0 || nArg3 > nArg4)
    {
        sub_00000001433D9110(pArg1);
        return pArg1;
    }
    else if (nArg3 == -1)
    {
        unsigned short* pLocal1 = pArg2;
        unsigned short* pLocal2 = &pArg2[nArg4];
        while (pLocal1 != pLocal2 && *pLocal1)
        {
            ++pLocal1;
        }
        nArg3 = (int)(pLocal1 - pArg2);
    }
    sub_00000001433DBB20(pArg1);
    pArg1->n08 = 0;
    sub_00000001433DE2B0(pArg1, pArg2, nArg3, nArg4);
    return pArg1;
}
