// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B1B990;
struct UNIT;
struct Object_140B1B990
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
    short an10[1];                          // 0x10
    char _unk0x12[0xC];
    short an1E[1];                          // 0x1E
};

int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770

// 0x0000000140B1B990
int sub_0000000140B1B990(UNIT* pArg1, Object_140B1B990* pArg2)
{
    if (sub_0000000140A4A770(pArg1) < 100 && (sub_0000000140A45060(pArg1) || sub_0000000140A42290(pArg1)))
        return 0;
    if (pArg2->n0E >= 100 && sub_0000000140A4A770(pArg1) < 100)
        return 0;
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        if (pArg2->an1E[nLocal1] <= 0)
            break;
        if (ITEMS_CheckItemTypeId(pArg1, pArg2->an1E[nLocal1]))
            return 0;
    }
    nLocal1 = 0;
    for (; nLocal1 < 7; ++nLocal1)
    {
        if (pArg2->an10[nLocal1] <= 0)
            return 0;
        if (ITEMS_CheckItemTypeId(pArg1, pArg2->an10[nLocal1]))
            return 1;
    }
    return 0;
}
