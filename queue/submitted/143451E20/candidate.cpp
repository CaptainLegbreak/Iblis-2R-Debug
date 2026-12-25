// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int Length(void*);   // 0x00000001433DE010
bool sub_0000000143451AD0(void*, int, int, void*, int, int);   // 0x0000000143451AD0

// 0x0000000143451E20
bool sub_0000000143451E20(void* pArg1, void* pArg2)
{
    int nLocal1 = Length(pArg2);
    int nLocal2 = Length(pArg2);
    return !(char)sub_0000000143451AD0(pArg1, 0, nLocal2, pArg2, 0, nLocal1) ? true : false;
}
