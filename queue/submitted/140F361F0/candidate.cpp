// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA04C0(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140DA04C0

// 0x0000000140F361F0
int ACT3Q2_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 18, 0) && !sub_00000001409A5180(pLocal1, 18, 15))
    {
        sub_0000000140DA04C0((D2GameStrc*)pArg1, (UNIT*)pArg2, 16);
    }
    return 0;
}
