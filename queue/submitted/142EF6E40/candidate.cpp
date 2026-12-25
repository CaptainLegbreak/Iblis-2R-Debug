// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF6E40;
struct Object_142EF6E40_1;
struct Object_142EF6E40_2;
struct Object_142EF6E40
{
    char _unk0x00[0x8];
    Object_142EF6E40_1* p08;            // 0x08
};
struct Object_142EF6E40_1
{
    char _unk0x00[0x20];
    Object_142EF6E40_2* p20;            // 0x20
};
struct Object_142EF6E40_2
{
    char _unk0x00[0x2D8];
    void* p2D8;                         // 0x2D8
};


// 0x0000000142EF6E40
void sub_0000000142EF6E40(Object_142EF6E40* pArg1, float fArg2, float fArg3)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, float, float))pArg1->p08->p20->p2D8)(pLocal1, fArg2, fArg3);
}
