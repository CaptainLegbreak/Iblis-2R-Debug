// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140E03F00
void MONSTER_DeleteEvents(void* pArg1, void* pArg2)
{
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 3, 0);
}
