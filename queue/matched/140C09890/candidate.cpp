// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C09890;
struct UNIT;
struct Object_140C09890
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
int sub_0000000140A45950(UNIT*);   // 0x0000000140A45950
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70

// 0x0000000140C09890
int sub_0000000140C09890(Object_140C09890* pArg1, UNIT* pArg2)
{
    if (sub_0000000140A45950(pArg2))
        return 0;
    switch (sub_0000000140A3F7E0(pArg2))
    {
    case 4:
        return pArg1->n170 + 0x7530;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return pArg1->n170 + 0xAFC8;
        break;
    default:
        if (ITEMS_GetPrimaryType(pArg2) == 4)
        {
            if (StatsGetCurrentStat(pArg2, 14, 0) > 0x2710)
                return pArg1->n170 + 0xAFC8;
            else
                return pArg1->n170 + 0x3A98;
            break;
        }
        if (sub_0000000140A47F70(pArg2))
        {
            return pArg1->n170 + 0x7530;
            break;
        }
        return pArg1->n170 + 0x3A98;
    }
}
