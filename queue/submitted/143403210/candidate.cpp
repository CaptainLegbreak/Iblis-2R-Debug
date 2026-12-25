// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001433DB030(void*, int, int, void*, int, int);   // 0x00000001433DB030
int Length(void*);   // 0x00000001433DE010

// 0x0000000143403210
void sub_0000000143403210(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_00000001433DB030(pArg1, nArg2, nArg3, pArg4, 0, Length(pArg4));
}
