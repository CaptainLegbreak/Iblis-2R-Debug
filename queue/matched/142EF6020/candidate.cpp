// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF6020;
struct Object_142EF6020_1;
struct Object_142EF6020_2;
struct Object_142EF6020
{
    char _unk0x00[0x8];
    Object_142EF6020_1* p08;            // 0x08
};
struct Object_142EF6020_1
{
    char _unk0x00[0x20];
    Object_142EF6020_2* p20;            // 0x20
};
struct Object_142EF6020_2
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
};


// 0x0000000142EF6020
void sub_0000000142EF6020(Object_142EF6020* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p190;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
}
