// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void sub_0000000140C96D70(D2GameStrc*, UNIT*, int, void*, int, int, int);   // 0x0000000140C96D70

// 0x0000000140C94570
void EVENT_SetRecurringEvent(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    sub_0000000140C96D70((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, 0, nArg4, nArg5, nArg6);
}
