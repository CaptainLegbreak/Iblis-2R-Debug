// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140380240(void*);   // 0x0000000140380240
void sub_0000000140502310(void*, void*, unsigned char);   // 0x0000000140502310

// 0x00000001419FB110
void sub_00000001419FB110(unsigned long long nArg1, void* pArg2, void* pArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        void* pLocal3 = sub_0000000140380240((void*)nArg1);
        sub_0000000140502310(pLocal3, pArg3, nLocal1);
    }
}
