// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14325C710;
struct Object_14325C710_1;
struct Object_14325C710_1
{
    char _unk0x00[0xF4];
    unsigned short nF4;                     // 0xF4
    char _unk0xF6[0x2];
    Object_14325C710* pF8;                  // 0xF8
};
struct Object_14325C710
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
};

// 0x000000014325C710
void* sub_000000014325C710(Object_14325C710_1* pArg1, int nArg2)
{
    do
    {
    } while (0);
    Object_14325C710* pLocal1 = pArg1->pF8;
    for (Object_14325C710* pLocal2 = &pLocal1[(unsigned long long)(unsigned int)pArg1->nF4]; pLocal1 < pLocal2; ++pLocal1)
    {
        if (pLocal1->n00 == nArg2 && pLocal1->n0C != 0)
        {
            do
            {
            } while (0);
            return pLocal1;
        }
    }
    return nullptr;
}
