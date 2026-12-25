// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DABC20;
struct Object_140DABE70_1;

int sub_00000001404AA320(int*);   // 0x00000001404AA320
void sub_0000000140DABC20(Object_140DABC20*, void*, int, int);   // 0x0000000140DABC20
void sub_0000000140DABE70(Object_140DABE70_1*, void*, void*);   // 0x0000000140DABE70

// 0x0000000140DAC1E0
void sub_0000000140DAC1E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (nArg4 <= 0)
    {
        sub_0000000140DABC20((Object_140DABC20*)pArg1, pArg3, sub_00000001404AA320(&nArg4), nArg5);
        return;
    }
    int nLocal1 = nArg4;
    if (nLocal1 != 1)
    {
        return;
    }
    sub_0000000140DABE70((Object_140DABE70_1*)pArg1, pArg2, pArg3);
}
