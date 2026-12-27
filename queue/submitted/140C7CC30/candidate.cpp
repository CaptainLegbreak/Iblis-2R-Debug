// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ItemData;
struct UNIT;
struct Object_140C7CC30;
struct Object_140C7CC30
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};

ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C6C210(unsigned char);   // 0x0000000140C6C210
// iblis: differs structs passed by value are written the way the compiler passes them
void D2GAME_SendPacket0x9D(void*, void*, void*, unsigned char, int, int);   // 0x0000000140C7E1A0

// 0x0000000140C7CC30
void sub_0000000140C7CC30(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = ((Object_140C7CC30*)UnitGetItemData((UNIT*)pArg3))->nA4;
    int nLocal2 = sub_0000000140C6C210(nLocal1);
    sub_00000001409F6C50((UNIT*)pArg3, *(unsigned short*)((char*)&nLocal2 + 0));
    sub_00000001409F6DB0((UNIT*)pArg3, *(unsigned short*)((char*)&nLocal2 + 2));
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 25, nArg4, 0);
}
