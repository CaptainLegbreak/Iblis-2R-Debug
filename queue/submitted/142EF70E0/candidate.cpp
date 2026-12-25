// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF70E0;
struct Object_142EF70E0_1;
struct Object_142EF70E0_2;
struct Object_142EF70E0
{
    char _unk0x00[0x8];
    Object_142EF70E0_1* p08;            // 0x08
};
struct Object_142EF70E0_1
{
    char _unk0x00[0x20];
    Object_142EF70E0_2* p20;            // 0x20
};
struct Object_142EF70E0_2
{
    char _unk0x00[0x308];
    void* p308;                         // 0x308
};


// 0x0000000142EF70E0
void sub_0000000142EF70E0(Object_142EF70E0* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p308;
    ((void (*)(void*, int, int, int))pLocal2)(pLocal1, nArg2, nArg3, nArg4);
}
