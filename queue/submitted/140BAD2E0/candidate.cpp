// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BAD2E0
int sub_0000000140BAD2E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    sub_0000000140BC3240((UNIT*)pArg2, 14, nLocal1);
    return 1;
}
