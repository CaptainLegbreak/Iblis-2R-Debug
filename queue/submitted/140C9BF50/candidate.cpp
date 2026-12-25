// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void EVENT_SetRecurringEvent(void*, void*, int, int, int, int);   // 0x0000000140C94570
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C9BF50
void SUNIT_ResetRecurringModeChangeEvent(void* pArg1, void* pArg2)
{
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0);
    EVENT_SetRecurringEvent(pArg1, pArg2, 0, 0, 0, 0);
}
