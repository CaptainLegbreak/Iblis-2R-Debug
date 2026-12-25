// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001439ECA80(void*, int);   // 0x00000001439ECA80
void sub_00000001439ECB50(void*, int, void*, int, void*);   // 0x00000001439ECB50

// 0x00000001439ECC10
void sub_00000001439ECC10(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = sub_00000001439ECA80(pArg1, nArg3);
    sub_00000001439ECB50(pArg1, nLocal1, pArg2, nArg3, pArg4);
}
