// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AEF220;
struct Object_144AEF220
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    unsigned char n28;                      // 0x28
};

bool sub_0000000140509210(void*);   // 0x0000000140509210
bool sub_0000000144AEFB10(void*, void*);   // 0x0000000144AEFB10

// 0x0000000144AEF220
int sub_0000000144AEF220(Object_144AEF220* pArg1)
{
    if (pArg1->n08 == 0)
    {
        if (!sub_0000000144AEFB10(pArg1, &pArg1->n28))
            return 6;
        pArg1->n08 = 1;
        return 4;
    }
    else if (pArg1->n08 == 1)
    {
        if (sub_0000000140509210(&pArg1->n28))
            return 5;
        else
            return 4;
    }
    else if (pArg1->n08 == 2)
        return 0;
    return 6;
}
