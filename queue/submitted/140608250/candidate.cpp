// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_000000014052E040(void*);   // 0x000000014052E040
void sub_00000001406082E0(void*, void*, void*, void*);   // 0x00000001406082E0
void* sub_000000014060AE50(void*);   // 0x000000014060AE50

// 0x0000000140608250
void* sub_0000000140608250(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140352C80(pArg5);
    void* pLocal2 = sub_0000000140352C80(pArg4);
    void* pLocal3 = sub_000000014060AE50(pArg3);
    sub_00000001406082E0(pArg1, pLocal3, pLocal2, pLocal1);
    sub_000000014052E040(pArg2);
    return pArg1;
}
