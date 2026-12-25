// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B01040;
struct Object_140B01040_1;
struct Object_140B01040_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B01040_1* p08;                // 0x08
};
struct Object_140B01040
{
    char _unk0x00[0x8];
    Object_140B01040_1* p08;                // 0x08
};

// 0x0000000140B01040
unsigned short sub_0000000140B01040(Object_140B01040* pArg1, int nArg2)
{
    Object_140B01040* pLocal1 = pArg1;
    Object_140B01040_1* pLocal2 = pLocal1->p08;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (pLocal2->n04 == 1)
        {
            if (nLocal3 == nArg2)
                return pLocal2->n00;
            ++nLocal3;
        }
        pLocal2 = pLocal2->p08;
    }
    return 0xFFFF;
}
