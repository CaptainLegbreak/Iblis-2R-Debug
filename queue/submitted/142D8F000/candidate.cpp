// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8F000;
struct Object_142D8F000_1;
struct Object_142D8F000_2;
struct Object_142D8F000
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142D8F000_1
{
    void* p00;                          // 0x00
};
struct Object_142D8F000_2
{
    long long _unk0x00[1];
};

void sub_0000000142D90210(void*);   // 0x0000000142D90210
void* sub_0000000142D9BE20(void*, void*, void*, void*);   // 0x0000000142D9BE20

// 0x0000000142D8F000
void* sub_0000000142D8F000(Object_142D8F000* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2;
    *(Object_142D8F000_2*)&pArg1->p08 = *(Object_142D8F000_2*)&((Object_142D8F000_1*)sub_0000000142D9BE20(pLocal1, &pLocal2, pArg1->p08, pArg2))->p00;
    sub_0000000142D90210(&pArg1->p08);
    return pArg1;
}
