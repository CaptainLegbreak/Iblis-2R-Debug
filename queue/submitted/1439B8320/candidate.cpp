// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439B8170(void*, void*, void*);   // 0x00000001439B8170

// 0x00000001439B8320
void sub_00000001439B8320(void* pArg1, void* pArg2, void* pArg3)
{
    for (; (long long)((char*)pArg2 - (char*)pArg1) >> 2 >= 2; pArg2 = (char*)pArg2 - 4)
    {
        sub_00000001439B8170(pArg1, pArg2, pArg3);
    }
}
