// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001433DAD40(void*, unsigned short, int, int);   // 0x00000001433DAD40
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE060(void*, int*);   // 0x00000001433DE060

// 0x0000000143481800
void* sub_0000000143481800(void* pArg1, unsigned short nArg2, int nArg3)
{
    sub_00000001433DE060(pArg1, &nArg3);
    int nLocal1 = Length(pArg1) - nArg3;
    int nLocal2 = nArg3;
    return sub_00000001433DAD40(pArg1, nArg2, nLocal2, nLocal1);
}
