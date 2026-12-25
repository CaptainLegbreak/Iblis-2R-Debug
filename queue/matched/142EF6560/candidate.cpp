// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF6560;
struct Object_142EF6560_1;
struct Object_142EF6560_2;
struct Object_142EF6560
{
    char _unk0x00[0x8];
    Object_142EF6560_1* p08;            // 0x08
};
struct Object_142EF6560_1
{
    char _unk0x00[0x20];
    Object_142EF6560_2* p20;            // 0x20
};
struct Object_142EF6560_2
{
    char _unk0x00[0x230];
    void* p230;                         // 0x230
};


// 0x0000000142EF6560
void sub_0000000142EF6560(Object_142EF6560* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p230;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
