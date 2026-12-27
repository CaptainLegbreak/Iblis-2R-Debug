// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct D2PetTypeTxt;
struct Object_140D7A5A0_1;
struct Object_140D7AA50;
struct ROOM;
struct UNIT;
struct D2PetTypeTxt
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D7A5A0(void*, Object_140D7A5A0_1*);   // 0x0000000140D7A5A0
void sub_0000000140D7A920(void*, void*, void*, int);   // 0x0000000140D7A920
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D7AA50(D2GameStrc*, Object_140D7AA50**, void*, int, int);   // 0x0000000140D7AA50

// 0x0000000140D77CD0
void sub_0000000140D77CD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    for (int nLocal4 = 1; nLocal4 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal4)
    {
        Object_140D7A5A0_1* pLocal5 = (Object_140D7A5A0_1*)sub_0000000140D78CD0(pArg1->gameVersion, pLocal2, nLocal4);
        if (pLocal5)
        {
            D2PetTypeTxt* pLocal6 = (D2PetTypeTxt*)sub_0000000140512730(pArg1->gameVersion, nLocal4);
            if (!pLocal6)
                continue;
            if (pLocal6->an04[0] & gdwBitMasks[0])
                sub_0000000140D7AA50(pArg1, (Object_140D7AA50**)pLocal5, pLocal3, nArg3, nArg4);
            else if (pLocal6->an04[0] & gdwBitMasks[1])
                sub_0000000140D7A920(pArg1, pArg2, pLocal5, 0x640);
            else
                sub_0000000140D7A5A0(pArg1, pLocal5);
        }
    }
}
