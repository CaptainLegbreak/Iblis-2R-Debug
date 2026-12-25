// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140D8F330(unsigned char);   // 0x0000000140D8F330
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BAD230
int sub_0000000140BAD230(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 < 128 && nLocal1 > 30)
    {
        sub_0000000140D8F330(*(unsigned char*)((char*)&nLocal1 + 0));
        return 1;
    }
    return 0;
}
