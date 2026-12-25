// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF72F0;
struct Object_142EF72F0_1;
struct Object_142EF72F0_2;
struct Object_142EF72F0
{
    char _unk0x00[0x8];
    Object_142EF72F0_1* p08;            // 0x08
};
struct Object_142EF72F0_1
{
    char _unk0x00[0x20];
    Object_142EF72F0_2* p20;            // 0x20
};
struct Object_142EF72F0_2
{
    char _unk0x00[0x3A8];
    void* p3A8;                         // 0x3A8
};


// 0x0000000142EF72F0
void sub_0000000142EF72F0(Object_142EF72F0* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p3A8;
    ((void (*)(void*, void*, int, int, void*, int))pLocal2)(pLocal1, pArg2, nArg3, nArg4, pArg5, nArg6);
}
