// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141838150;
struct Object_141838150_1;
struct Object_141838150_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
};
struct Object_141838150
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
    char _unk0x06[0x1];
    unsigned char n07;                      // 0x07
};

unsigned short sub_0000000141847EC0(void*);   // 0x0000000141847EC0

// 0x0000000141838150
bool sub_0000000141838150(Object_141838150* pArg1, Object_141838150_1* pArg2)
{
    if (!pArg1->n07)
    {
        if (!(pArg1->n02 & pArg2->n00) || !(pArg1->n00 & pArg2->n02))
            return false;
    }
    else if (!(pArg1->n02 & pArg2->n00))
        return false;
    else
        return true;
    if (!pArg1->n04 && !pArg2->n04)
        return true;
    unsigned short nLocal1 = sub_0000000141847EC0(&pArg1->n04);
    unsigned short nLocal2 = sub_0000000141847EC0(&pArg2->n04);
    if ((short)nLocal1 == (short)nLocal2)
        return pArg1->n04 > 0 && pArg2->n04 > 0;
    else
        return pArg1->n04 <= 0 && pArg2->n04 <= 0;
}
