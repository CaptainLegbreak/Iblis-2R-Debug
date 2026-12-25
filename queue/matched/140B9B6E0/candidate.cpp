// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void sub_0000000140D80700(D2GameStrc*, UNIT*);   // 0x0000000140D80700

// 0x0000000140B9B6E0
void GAME_CompressRoomUnits(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = sub_00000001409F4150((UNIT*)pLocal1);
        sub_0000000140D80700((D2GameStrc*)pArg1, (UNIT*)pLocal1);
        pLocal1 = pLocal2;
    }
}
