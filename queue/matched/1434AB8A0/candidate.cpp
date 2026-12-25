// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001433DDDE0(void*, void*, int, int, int, int);   // 0x00000001433DDDE0
int Length(void*);   // 0x00000001433DE010

// 0x00000001434AB8A0
int sub_00000001434AB8A0(void* pArg1, void* pArg2)
{
    int nLocal1 = Length(pArg1);
    int nLocal2 = Length(pArg2);
    return sub_00000001433DDDE0(pArg1, pArg2, 0, nLocal2, 0, nLocal1);
}
