// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140C83360;
struct ROOM;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B99950(void*);   // 0x0000000140B99950
void sub_0000000140BE5D50(void*, void*, int, int, void*);   // 0x0000000140BE5D50
void sub_0000000140BE9290(void*, void*);   // 0x0000000140BE9290
void sub_0000000140C832F0(void*, unsigned short, int);   // 0x0000000140C832F0
int sub_0000000140C83360(Object_140C83360*, unsigned short);   // 0x0000000140C83360
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void sub_0000000140C9A960(void*);   // 0x0000000140C9A960
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140D76850(void*, void*);   // 0x0000000140D76850

// 0x0000000140BE9730
void sub_0000000140BE9730(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UNITS_GetYPosition(pArg2);
    int nLocal3 = UNITS_GetXPosition(pArg2);
    sub_0000000140BE5D50(pArg1, pArg2, nLocal3, nLocal2, pLocal1);
    UNITS_SetFlag(pArg2, 0x1000000, 0);
    sub_0000000140D76850(pArg1, pArg2);
    D2ClientStrc* pLocal4 = SUNIT_GetClientFromPlayer(pArg2);
    sub_0000000140C832F0(pLocal4, 8, 1);
    if (sub_0000000140C83360((Object_140C83360*)pLocal4, 4))
        sub_0000000140B99950(pArg1);
    sub_0000000140C9B2D0(pArg1, pArg2, 17);
    sub_0000000140C9A960(pArg2);
    sub_0000000140BE9290(pArg1, pArg2);
    sub_0000000140C9BBE0(pArg1, pArg2);
}
