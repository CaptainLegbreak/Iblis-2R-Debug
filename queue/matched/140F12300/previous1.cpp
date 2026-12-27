// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC9360_1;

void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(Object_140BC9360_1*, void*);   // 0x0000000140BC9360

// 0x0000000140F12300
void ACT1Q1_SetRespecRewardPending(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360((Object_140BC9360_1*)pArg1, pArg2);
    sub_00000001409A5220((void**)pLocal1, 41, 13);
    sub_00000001409A5220((void**)pLocal1, 41, 1);
}
