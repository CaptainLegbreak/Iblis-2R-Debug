// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void Event(D2GameStrc*, UNIT*, int, int, void*, int, int, int);   // 0x0000000140C96970

// 0x0000000140C94690
void sub_0000000140C94690(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
    Event((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg4, pArg5, nArg6, nArg7, nArg8);
}
