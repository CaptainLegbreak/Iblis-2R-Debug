// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D9530;
struct Object_1436D9530_1;
struct Object_1436D9530
{
    char _unk0x00[0x268];
    int n268;                           // 0x268
};
struct Object_1436D9530_1
{
    void* _unk0x00[4];
};

void sub_000000014367E850(void*);   // 0x000000014367E850

// 0x00000001436D9530
void sub_00000001436D9530(Object_1436D9530* pArg1)
{
    int nLocal1 = 0;
    nLocal1 = 0;
    for (; nLocal1 < pArg1->n268; ++nLocal1)
    {
        sub_000000014367E850(&((Object_1436D9530_1*)pArg1)[nLocal1]);
    }
}
