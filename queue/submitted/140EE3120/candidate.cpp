// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0

// 0x0000000140EE3120
int sub_0000000140EE3120(void* pArg1, void* pArg2)
{
    if (!sub_0000000140E07BE0((UNIT*)pArg2, -1))
    {
        sub_0000000140CC97A0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 0);
        return 1;
    }
    return 0;
}
