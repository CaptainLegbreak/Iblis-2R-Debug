// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0x278];
    void* p278;                         // 0x278
    char _unk0x280[0x40];
    void* hRoom;                        // 0x2C0
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014090D280(unsigned char, int);   // 0x000000014090D280
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UnitSetPortalFlags(UNIT*, unsigned int);   // 0x00000001409FC650
unsigned int UnitGetPortalFlags(UNIT*);   // 0x00000001409FC6E0

// 0x0000000140C87DE0
void sub_0000000140C87DE0(D2ClientStrc* pArg1)
{
    if (!pArg1->hRoom)
    {
        return;
    }
    if (!pArg1->p278)
    {
        return;
    }
    int nLocal1 = RoomGetLevelID((ROOM*)pArg1->hRoom);
    unsigned int nLocal2 = UnitGetPortalFlags((UNIT*)pArg1->p278);
    nLocal2 |= sub_000000014090D280(UnitGetGameVersion((UNIT const*)pArg1->p278), nLocal1);
    UnitSetPortalFlags((UNIT*)pArg1->p278, nLocal2);
}
