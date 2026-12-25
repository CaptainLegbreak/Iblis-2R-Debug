// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_00000001404782D0(void*);   // 0x00000001404782D0

// 0x0000000140471E40
unsigned long long sub_0000000140471E40(void* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; sub_00000001404777B0(pArg1, pArg2); sub_00000001404782D0(pArg1))
    {
        ++nLocal1;
    }
    return nLocal1;
}
