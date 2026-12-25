// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001419F4EB0
void sub_00000001419F4EB0(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned int nArg5, unsigned int nArg6)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        memcpy(pArg1, pArg2, (unsigned long long)nArg6);
        pArg1 = &((char*)pArg1)[nArg3];
        pArg2 = &((char*)pArg2)[nArg4];
    }
}
