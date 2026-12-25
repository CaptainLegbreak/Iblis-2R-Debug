// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF6690;
struct Object_142EF6690_1;
struct Object_142EF6690_2;
struct Object_142EF6690
{
    char _unk0x00[0x8];
    Object_142EF6690_1* p08;            // 0x08
};
struct Object_142EF6690_1
{
    char _unk0x00[0x20];
    Object_142EF6690_2* p20;            // 0x20
};
struct Object_142EF6690_2
{
    char _unk0x00[0x240];
    void* p240;                         // 0x240
};


// 0x0000000142EF6690
void sub_0000000142EF6690(Object_142EF6690* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, int, void*))pArg1->p08->p20->p240)(pLocal1, nArg2, pArg3);
}
