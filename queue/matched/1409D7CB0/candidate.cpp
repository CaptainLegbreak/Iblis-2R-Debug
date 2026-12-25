// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409DFB20(UNIT*, int);   // 0x00000001409DFB20
int sub_00000001409F89E0(UNIT*);   // 0x00000001409F89E0

// 0x00000001409D7CB0
int sub_00000001409D7CB0(void* pArg1)
{
    if (!sub_00000001409DFB20((UNIT*)pArg1, 0))
    {
        return 0;
    }
    if (!sub_00000001409F89E0((UNIT*)pArg1))
    {
        return 0;
    }
    return 1;
}
