// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141837FF0;
struct Object_141837FF0_1;
struct Object_141837FF0_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
};
struct Object_141837FF0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
};

unsigned short sub_0000000141847EC0(void*);   // 0x0000000141847EC0

// 0x0000000141837FF0
bool sub_0000000141837FF0(Object_141837FF0* pArg1, Object_141837FF0_1* pArg2)
{
    bool bLocal1 = (pArg1->n02 & pArg2->n00) != 0;
    bool bLocal2 = (pArg2->n02 & pArg1->n00) != 0;
    if (!bLocal1 || !bLocal2)
        return false;
    if (!pArg1->n04 && !pArg2->n04)
        return true;
    unsigned short nLocal3 = sub_0000000141847EC0(&pArg1->n04);
    unsigned short nLocal4 = sub_0000000141847EC0(&pArg2->n04);
    if ((short)nLocal3 == (short)nLocal4)
        return pArg1->n04 > 0 && pArg2->n04 > 0;
    else
        return pArg1->n04 <= 0 && pArg2->n04 <= 0;
}
