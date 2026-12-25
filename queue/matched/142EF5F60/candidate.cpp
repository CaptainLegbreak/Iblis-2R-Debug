// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF5F60;
struct Object_142EF5F60_1;
struct Object_142EF5F60_2;
struct Object_142EF5F60
{
    char _unk0x00[0x8];
    Object_142EF5F60_1* p08;            // 0x08
};
struct Object_142EF5F60_1
{
    char _unk0x00[0x20];
    Object_142EF5F60_2* p20;            // 0x20
};
struct Object_142EF5F60_2
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
};


// 0x0000000142EF5F60
void sub_0000000142EF5F60(Object_142EF5F60* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p1A0;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
}
