// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B2D90;
struct Object_1441B2D90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

// 0x00000001441B2D90
int sub_00000001441B2D90(Object_1441B2D90* pArg1)
{
    if (pArg1->n00 >= pArg1->n18)
    {
    }
    else
    {
        int nLocal1 = pArg1->p10[0] >> 7 - pArg1->n04 & 1;
        ++pArg1->n04;
        if (pArg1->n04 > 7)
        {
            pArg1->n04 = 0;
            ++pArg1->p10;
            ++pArg1->n00;
        }
        return nLocal1;
    }
    pArg1->p10 = nullptr;
    pArg1->n00 = pArg1->n18;
    pArg1->n04 = 1;
    return -1;
}
