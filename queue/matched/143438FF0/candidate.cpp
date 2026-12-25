// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143438FF0;
struct Object_143438FF0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};


// 0x0000000143438FF0
void sub_0000000143438FF0(Object_143438FF0* pArg1, int nArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < pArg1->n08)
    {
        ((int*)pArg1->p18)[nArg3] = nArg2;
    }
}
