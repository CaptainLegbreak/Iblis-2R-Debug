// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace std { 
void _Adjust_manually_vector_aligned(void*, void*);   // 0x0000000140591790
}
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x000000014058EB30
void sub_000000014058EB30(void* pArg1, unsigned long long nArg2)
{
    if (nArg2 >= 0x1000)
    {
        std::_Adjust_manually_vector_aligned(&pArg1, &nArg2);
    }
    operator delete(pArg1, nArg2);
}
