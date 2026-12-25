// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EE7DF0
void AITHINK_Fn100_Idle_Buffy(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 200);
}
