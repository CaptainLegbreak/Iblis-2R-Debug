// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF5BA0;
struct Object_142EF5BA0_1;
struct Object_142EF5BA0_2;
struct Object_142EF5BA0
{
    char _unk0x00[0x8];
    Object_142EF5BA0_1* p08;            // 0x08
};
struct Object_142EF5BA0_1
{
    char _unk0x00[0x20];
    Object_142EF5BA0_2* p20;            // 0x20
};
struct Object_142EF5BA0_2
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
};


// 0x0000000142EF5BA0
void sub_0000000142EF5BA0(Object_142EF5BA0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p140;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
