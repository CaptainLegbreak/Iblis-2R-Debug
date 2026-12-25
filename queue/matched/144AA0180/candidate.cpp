// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000144AA0210(void*, void*);   // 0x0000000144AA0210
void sub_0000000144B04B90(void*);   // 0x0000000144B04B90

// 0x0000000144AA0180
void* sub_0000000144AA0180(void* pArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 1:
        sub_0000000144B04B90(pArg2);
        return pArg2;
    case -1:
    default:
        sub_0000000144AA0210(pArg2, 0);
        return pArg2;
    }
}
