// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143451A50;
struct Object_143451A50
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};

char sub_00000001433FE630(void*, int, void*);   // 0x00000001433FE630

// 0x0000000143451A50
void sub_0000000143451A50(Object_143451A50* pArg1, long long nArg2, void* pArg3)
{
    if (sub_00000001433FE630(pArg1, pArg1->n08 + 1, pArg3))
    {
        ((long long*)pArg1->p18)[pArg1->n08] = nArg2;
        ++pArg1->n08;
    }
}
