// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140F1DA50
int ACT1Q6_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 1) && sub_00000001409A5180(pLocal1, 6, 13))
    {
        SUNIT_AttachSound((UNIT*)pArg2, 40, (UNIT*)pArg2);
    }
    return 0;
}
