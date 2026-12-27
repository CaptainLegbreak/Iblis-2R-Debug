// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C696E0;
struct D2ItemSpotStrc;
struct UNIT;
struct D2ItemSpotStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};
struct Object_140C696E0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x1903];
    void* ap1B98[1];                        // 0x1B98
    char _unk0x1BA0[0x48];
    void* ap1BE8[1];                        // 0x1BE8
    char _unk0x1BF0[0x78];
    void* ap1C68[1];                        // 0x1C68
    char _unk0x1C70[0x8];
    void* p1C78;                            // 0x1C78
};

int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
bool sub_0000000140C69420(UNIT**, UNIT*, int);   // 0x0000000140C69420
bool sub_0000000140C696E0(Object_140C696E0*, int);   // 0x0000000140C696E0
bool sub_0000000140C698C0(void*, void*);   // 0x0000000140C698C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140C69BC0(void*, void*, void*, void*, void*);   // 0x0000000140C69BC0
// iblis: differs the types here are placeholders, and the code is the same
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C69D20
bool sub_0000000140C69D20(Object_140C696E0* pArg1, UNIT* pArg2, D2ItemSpotStrc* pArg3)
{
    if (pArg3->n00 == 4)
        return !pArg1->p1C78;
    else if (pArg3->n00 == 2)
    {
        if (!ITEMSIsBeltable(pArg2))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Tried to place an item in the belt that wasn't usable in the belt.");
        return ITEMSIsBeltable(pArg2) && !pArg1->ap1BE8[(unsigned long long)(unsigned int)pArg3->n08];
    }
    else if (pArg3->n04 == 0)
    {
        if (!sub_0000000140C69BC0(pArg1, pArg2, pArg3, &pArg1->n64, &pArg1->n94))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Invalid coordinates for grid. page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg3->n04, pArg3->n0C, pArg3->n00, pArg3->n08, pArg3->n0A);
        return sub_0000000140C69BC0(pArg1, pArg2, pArg3, &pArg1->n64, &pArg1->n94);
    }
    else if (pArg3->n04 == 3)
    {
        if (sub_0000000140A41D30(pArg2) == 0x20786F62)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Tried to place the cube in the cube!");
        if (!sub_0000000140C69BC0(pArg1, pArg2, pArg3, &pArg1->n7C, &pArg1->n294))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Invalid coordinates for grid. page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg3->n04, pArg3->n0C, pArg3->n00, pArg3->n08, pArg3->n0A);
        return sub_0000000140A41D30(pArg2) != 0x20786F62 && sub_0000000140C69BC0(pArg1, pArg2, pArg3, &pArg1->n7C, &pArg1->n294);
    }
    else if (pArg3->n04 == 4)
    {
        if (!sub_0000000140C69BC0(pArg1, pArg2, pArg3, &pArg1->n4C, &pArg1->n194))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Invalid coordinates for grid. page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg3->n04, pArg3->n0C, pArg3->n00, pArg3->n08, pArg3->n0A);
        return sub_0000000140C69BC0(pArg1, pArg2, pArg3, &pArg1->n4C, &pArg1->n194);
    }
    else if (pArg3->n0C < 11)
    {
        bool bLocal1 = sub_0000000140C698C0(pArg1, pArg2);
        bool bLocal2 = bLocal1 && sub_0000000140C696E0(pArg1, pArg3->n0C);
        bool bLocal3 = bLocal2 && sub_0000000140C69420((UNIT**)pArg1, pArg2, pArg3->n0C);
        if (!bLocal3)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Item could not be equipped in body location. ItemCanBeWorn: %u, HasBodyLocation: %u, ItemTypeCanBeUsedInLocation: %u.", bLocal1, bLocal2, bLocal3);
        return sub_0000000140C698C0(pArg1, pArg2) && sub_0000000140C696E0(pArg1, pArg3->n0C) && sub_0000000140C69420((UNIT**)pArg1, pArg2, pArg3->n0C) && !pArg1->ap1B98[pArg3->n0C - 1];
    }
    else
    {
        bool bLocal4 = sub_0000000140C698C0(pArg1, pArg2);
        bool bLocal5 = bLocal4 && sub_0000000140C696E0(pArg1, pArg3->n0C);
        bool bLocal6 = bLocal5 && sub_0000000140C69420((UNIT**)pArg1, pArg2, pArg3->n0C);
        if (!bLocal6)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Item could not be equipped in body location. ItemCanBeWorn: %u, HasBodyLocation: %u, ItemTypeCanBeUsedInLocation: %u.", bLocal4, bLocal5, bLocal6);
        return sub_0000000140C698C0(pArg1, pArg2) && sub_0000000140C696E0(pArg1, pArg3->n0C) && sub_0000000140C69420((UNIT**)pArg1, pArg2, pArg3->n0C) && !pArg1->ap1C68[pArg3->n0C - 11];
    }
}
