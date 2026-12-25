// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000142F0C430(void*);   // 0x0000000142F0C430
void* sub_0000000142F0EA90(void*, void*);   // 0x0000000142F0EA90

// 0x0000000142F0C6B0
void* sub_0000000142F0C6B0(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 40;
        pArg3 = (char*)pArg3 - 40;
        sub_0000000142F0EA90(pArg3, sub_0000000142F0C430(pArg2));
    }
    return pArg3;
}
