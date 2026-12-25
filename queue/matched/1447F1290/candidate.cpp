// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001447F1770(void*, int, void*);   // 0x00000001447F1770
int sub_00000001447F2E50(void*, int, void*);   // 0x00000001447F2E50

// 0x00000001447F1290
int sub_00000001447F1290(int nArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg1 == 1)
    {
        return sub_00000001447F2E50(pArg2, nArg3, pArg4);
    }
    if (nArg1 == 2)
    {
        return sub_00000001447F1770(pArg2, nArg3, pArg4);
    }
    return 0;
}
