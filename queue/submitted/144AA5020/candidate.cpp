// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned char sub_0000000144AA5070(void*, void**, int*);   // 0x0000000144AA5070
void* sub_0000000144AA5C60(void*, int);   // 0x0000000144AA5C60

// 0x0000000144AA5020
void* sub_0000000144AA5020(void* pArg1, void* pArg2)
{
    int nLocal1;
    if (sub_0000000144AA5070(pArg1, (void**)pArg2, &nLocal1))
    {
        return sub_0000000144AA5C60(pArg1, nLocal1);
    }
    return 0;
}
