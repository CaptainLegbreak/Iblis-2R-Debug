// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409DFB20(UNIT*, int);   // 0x00000001409DFB20

// 0x00000001409D7D60
int sub_00000001409D7D60(void* pArg1, unsigned char nArg2)
{
    if (!sub_00000001409DFB20((UNIT*)pArg1, nArg2))
    {
        return 0;
    }
    return 1;
}
