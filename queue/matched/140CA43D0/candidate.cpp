// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_000000014090C740(void*);   // 0x000000014090C740
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADD550(unsigned char, void*, int);   // 0x0000000140ADD550
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CA43D0
void* sub_0000000140CA43D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = sub_000000014090C740(pLocal1);
    if (nLocal2 == 0)
        return nullptr;
    short nLocal3 = sub_0000000140ADD550(pArg1->gameVersion, pLocal1, nArg3);
    void* pLocal4 = sub_0000000140CA4040(pArg1, pArg2, nLocal3, nArg4, nArg5, nArg6);
    return pLocal4;
}
