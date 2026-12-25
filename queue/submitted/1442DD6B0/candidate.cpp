// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001442DD6B0
void sub_00000001442DD6B0(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        memcpy(pArg3, pArg1, 8);
        pArg1 = &((char*)pArg1)[nArg2];
        pArg3 = &((char*)pArg3)[nArg4];
    }
}
