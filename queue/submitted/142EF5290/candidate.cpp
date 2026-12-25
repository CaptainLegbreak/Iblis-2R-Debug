// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF5290;
struct Object_142EF5290_1;
struct Object_142EF5290_2;
struct Object_142EF5290
{
    char _unk0x00[0x8];
    Object_142EF5290_1* p08;            // 0x08
};
struct Object_142EF5290_1
{
    char _unk0x00[0x20];
    Object_142EF5290_2* p20;            // 0x20
};
struct Object_142EF5290_2
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};


// 0x0000000142EF5290
void sub_0000000142EF5290(Object_142EF5290* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p78;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
}
