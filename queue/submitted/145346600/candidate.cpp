// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145346600;
struct Object_145346600
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};

// 0x0000000145346600
int sub_0000000145346600(Object_145346600* pArg1, int nArg2)
{
    if (!pArg1)
        return -1;
    int nLocal1 = pArg1->p08[15];
    switch (nArg2)
    {
    case 4096:
        return nLocal1 & 0x1F;
    case 4102:
        return (nLocal1 & 0xFF0000) >> 16;
    case 4103:
        return (nLocal1 & 0xE0) >> 5;
    case 4117:
        return (nLocal1 & 0x300) >> 8;
    }
    return -1;
}
