// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A460A0(void*);   // 0x0000000140A460A0
bool sub_0000000140C6D1D0(void*, void*, void*);   // 0x0000000140C6D1D0
int sub_0000000140C6D490(void*, UNIT*, void*);   // 0x0000000140C6D490
int sub_0000000140C6D580(void*, void*, void*);   // 0x0000000140C6D580

// 0x0000000140C6D730
unsigned char sub_0000000140C6D730(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (ITEMS_CheckItemTypeId(pArg3, 22))
        return sub_0000000140C6D490(pArg1, pArg2, pArg3) ? true : false;
    if (ITEMS_CheckItemTypeId(pArg3, 18))
        return sub_0000000140C6D580(pArg1, pArg2, pArg3) ? true : false;
    if (sub_0000000140A45060(pArg3) && sub_0000000140A460A0(pArg3))
        return sub_0000000140C6D1D0(pArg1, pArg2, pArg3);
    return 0;
}
