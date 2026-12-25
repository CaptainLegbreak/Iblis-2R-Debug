// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409DF300;
struct UNIT;
struct Object_1409DF300
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x209];
    unsigned char n22E;                     // 0x22E
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001409D6050(void*, void*);   // 0x00000001409D6050
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409DF300
unsigned char sub_00000001409DF300(UNIT* pArg1, Object_1409DF300** pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    Object_1409DF300** pLocal1 = pArg2;
    if (!((*pLocal1)->an24[0] & gdwBitMasks[3]))
        return 1;
    int nLocal2 = (*pLocal1)->n22E;
    int nLocal3 = sub_00000001409D6050(pArg1, pArg2);
    if (nLocal3 >= nLocal2)
        return 1;
    return 0;
}
