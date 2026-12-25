// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F2B0(void*, int);   // 0x0000000140D9F2B0

// 0x0000000140F34F40
int ACT3Q1_UnitIterate_AddStatPointReward(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 17, 1) == 1)
    {
        sub_0000000140912830((UNIT*)pArg2, 4, 5, 0);
        sub_0000000140D9F2B0(pArg2, 15);
        sub_00000001409A52B0(pLocal1, 17, 1);
    }
    return 0;
}
