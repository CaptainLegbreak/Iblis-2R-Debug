// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0410(UNIT*, int, unsigned char);   // 0x0000000140DA0410

// 0x0000000140EAAF50
int ACT2Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 13, 0) == 1 || sub_00000001409A5180(pLocal1, 13, 1) == 1)
    {
        return 0;
    }
    sub_00000001409A5220(pLocal1, 13, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 12, 0);
    return 0;
}
