// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143233410;
struct Object_143233410
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_0000000143230680(void*, void*, unsigned int, int);   // 0x0000000143230680

// 0x0000000143233410
int sub_0000000143233410(Object_143233410* pArg1, void** pArg2, int nArg3, int nArg4)
{
    Object_143233410* pLocal1 = pArg1;
    void** pLocal2 = pArg2;
    if (!pLocal1)
        return 37;
    do
    {
    } while (0);
    if (!pLocal2)
        nArg4 |= 3;
    if (nArg4 & 1)
        pLocal2 = nullptr;
    if (pLocal2 && *pArg2 != pArg1->p08)
        return 35;
    int nLocal3 = sub_0000000143230680(pLocal1, pLocal2, nArg3, nArg4);
    return nLocal3;
}
