// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B99950(void*);   // 0x0000000140B99950
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BE5D50(void*, void*, int, int, void*);   // 0x0000000140BE5D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BE9290(void*, void*);   // 0x0000000140BE9290
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C832F0(void*, unsigned short, int);   // 0x0000000140C832F0
// iblis: differs the types here are placeholders, and the code is the same
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C9A960(void*);   // 0x0000000140C9A960
// iblis: differs the types here are placeholders, and the code is the same
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140D76850(void*, void*);   // 0x0000000140D76850
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE9730
void sub_0000000140BE9730(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = UnitGetGameX(pArg2);
    sub_0000000140BE5D50(pArg1, pArg2, nLocal3, nLocal2, pLocal1);
    UNITS_SetFlag(pArg2, 0x1000000, 0);
    sub_0000000140D76850(pArg1, pArg2);
    D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
    sub_0000000140C832F0(pLocal4, 8, 1);
    if (ClientTestFlag((D2ClientStrc*)pLocal4, 4))
        sub_0000000140B99950(pArg1);
    SUNIT_SetCombatMode(pArg1, pArg2, 17);
    sub_0000000140C9A960(pArg2);
    sub_0000000140BE9290(pArg1, pArg2);
    sub_0000000140C9BBE0(pArg1, pArg2);
}
