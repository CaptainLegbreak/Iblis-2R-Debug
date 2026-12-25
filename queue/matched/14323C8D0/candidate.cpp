// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323C8D0;
struct Object_14323C8D0
{
    unsigned char* p00;                     // 0x00
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

// 0x000000014323C8D0
int sub_000000014323C8D0(Object_14323C8D0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n18 >= 1)
        return 59;
    while (true)
    {
        int nLocal2;
        if (pArg1->p00 < pArg1->p10)
        {
            nLocal2 = *pArg1->p00;
            ++pArg1->p00;
        }
        else
            nLocal2 = -1;
        nLocal1 = nLocal2;
        if (nLocal1 != 32 && nLocal1 != 9)
            break;
    }
    if (nLocal1 == 13 || nLocal1 == 10)
        pArg1->n18 = 2;
    else if (nLocal1 == 59)
        pArg1->n18 = 1;
    else if (nLocal1 == -1 || nLocal1 == 26)
        pArg1->n18 = 3;
    return nLocal1;
}
