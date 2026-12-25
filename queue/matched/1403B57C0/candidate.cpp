// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403B5650(void*, void*);   // 0x00000001403B5650

// 0x00000001403B57C0
unsigned long long sub_00000001403B57C0(unsigned long long nArg1, void* pArg2, unsigned long long nArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1, ++nArg3)
    {
        sub_00000001403B5650((void*)nArg1, (void*)nArg3);
    }
    return nArg3;
}
