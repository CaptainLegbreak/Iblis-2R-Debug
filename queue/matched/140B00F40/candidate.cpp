// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B00F40;
struct Object_140B00F40_1;
struct Object_140B00F40_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B00F40_1* p08;                // 0x08
};
struct Object_140B00F40
{
    char _unk0x00[0x8];
    Object_140B00F40_1* p08;                // 0x08
};

// 0x0000000140B00F40
unsigned short sub_0000000140B00F40(Object_140B00F40* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_140B00F40* pLocal2 = pArg1;
    Object_140B00F40_1* pLocal3 = pLocal2->p08;
    while (pLocal3)
    {
        if (pLocal3->n04 == 2)
        {
            if (nLocal1 == nArg2)
                return pLocal3->n00;
            ++nLocal1;
        }
        pLocal3 = pLocal3->p08;
    }
    return 0xE8C;
}
