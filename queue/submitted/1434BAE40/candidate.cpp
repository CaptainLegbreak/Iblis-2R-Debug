// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001433DAAB0(void*, int, int, void*, int, int);   // 0x00000001433DAAB0
int Length(void*);   // 0x00000001433DE010

// 0x00000001434BAE40
char sub_00000001434BAE40(void* pArg1, void* pArg2, int nArg3)
{
    return (char)sub_00000001433DAAB0(pArg1, 0, Length(pArg1), pArg2, 0, nArg3);
}
