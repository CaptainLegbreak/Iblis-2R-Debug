// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143193F80;
struct Object_143193F80
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void sub_0000000143193EF0(void*, void*, int);   // 0x0000000143193EF0

// 0x0000000143193F80
void sub_0000000143193F80(Object_143193F80* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->n10 = nArg4;
    sub_0000000143193EF0(pArg1, pArg2, nArg3);
}
