// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D84110;
struct D2GameStrc;
struct ROOM;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D84110
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D83FA0(void*, int, int, int, int);   // 0x0000000140D83FA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D84110
void sub_0000000140D84110(D2GameStrc* pArg1, ROOM* pArg2, int nArg3)
{
    Object_140D84110 tLocal1;
    sub_000000014090B9F0(pArg2, &tLocal1);
    int nLocal2 = RoomGetLevelID(pArg2);
    unsigned char nLocal3 = pArg1->gameVersion;
    int nLocal4 = sub_00000001409A5C40(nLocal3, nLocal2);
    sub_0000000140D83FA0(pArg1, nLocal4, tLocal1.n00, tLocal1.n04, nArg3);
}
