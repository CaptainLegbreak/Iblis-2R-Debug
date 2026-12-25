// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
void sub_00000001406CC100(void*, int);   // 0x00000001406CC100
void sub_00000001406DD070(void*, void*, void*);   // 0x00000001406DD070

// 0x00000001406E6FF0
void sub_00000001406E6FF0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140671BE0(&nArg4);
    void* pLocal2 = sub_0000000140671AA0(pArg3);
    sub_00000001406DD070((void*)sub_00000001406CC100, pLocal2, pLocal1);
}
