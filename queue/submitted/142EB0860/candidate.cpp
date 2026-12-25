// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000142EB0820(void*);   // 0x0000000142EB0820
void* sub_0000000142EB1110(void*, void*);   // 0x0000000142EB1110

// 0x0000000142EB0860
void* sub_0000000142EB0860(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 224;
        pArg3 = (char*)pArg3 - 224;
        sub_0000000142EB1110(pArg3, sub_0000000142EB0820(pArg2));
    }
    return pArg3;
}
