// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A2250;
struct Object_1434A2250
{
    char _unk0x00[0x40];
};

void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0
char sub_000000014349F110(int);   // 0x000000014349F110
int sub_000000014349F1B0(void*, void*, int);   // 0x000000014349F1B0
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590
int sub_00000001434A4640(void*);   // 0x00000001434A4640

// 0x00000001434A2250
int sub_00000001434A2250(void* pArg1, void* pArg2, Object_1434A2250* pArg3, int nArg4, int* pArg5)
{
    if (sub_000000014349F110(*pArg5))
        return 0;
    if ((!pArg3 ? nArg4 != 0 ? 1 : 0 : nArg4 < 0 ? 1 : 0) != 0)
    {
        *pArg5 = 1;
        return 0;
    }
    int nLocal1 = sub_00000001434A4640(pArg2);
    if (nLocal1 == 0)
        return 0;
    if (nLocal1 > nArg4)
    {
        *pArg5 = 15;
        return nLocal1;
    }
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        int nLocal3;
        void* pLocal4 = sub_000000014349F590(pArg1, sub_000000014349F1B0(pArg2, pArg1, nLocal2), &nLocal3);
        if (!pLocal4)
        {
            *pArg5 = 17;
            return 0;
        }
        Object_1434A2250* pLocal5 = &pArg3[nLocal2];
        sub_00000001433D8EC0(pLocal5, 1, pLocal4, nLocal3);
    }
    return nLocal1;
}
