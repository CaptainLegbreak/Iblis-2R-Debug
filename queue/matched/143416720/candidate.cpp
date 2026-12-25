// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001433FFD80(void*);   // 0x00000001433FFD80
bool sub_00000001434171B0(int);   // 0x00000001434171B0
bool sub_000000014342D2B0(void*, void*);   // 0x000000014342D2B0
bool sub_000000014342DE60(void*, int);   // 0x000000014342DE60

// 0x0000000143416720
bool sub_0000000143416720(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001433FFD80(&nLocal1);
    return (char)sub_00000001434171B0(nLocal1) && (char)sub_000000014342D2B0(pLocal2, &nLocal1) && (char)sub_000000014342DE60(pLocal2, nArg2) ? true : false;
}
