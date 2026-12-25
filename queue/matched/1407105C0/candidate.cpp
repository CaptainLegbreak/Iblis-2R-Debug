// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407105C0;
struct UNIT;
struct Object_1407105C0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0xED];
    char c112;                              // 0x112
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int RosterPetsCountOfType(void*, int, unsigned char);   // 0x0000000140510FF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001407105C0
unsigned char sub_00000001407105C0(UNIT* pArg1, Object_1407105C0** pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    Object_1407105C0** pLocal1 = pArg2;
    if (!pLocal1 || !*pLocal1)
        return 1;
    if (!(*pLocal1)->c112)
        return 1;
    if (!((*pLocal1)->an24[5] & gdwBitMasks[4]))
        return 1;
    unsigned char nLocal2 = 1;
    if (RosterPetsCountOfType(pArg1, (*pLocal1)->c112, 1) > 0)
        return 1;
    return 0;
}
