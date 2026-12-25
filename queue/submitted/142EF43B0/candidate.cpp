// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF43B0;
struct Object_142EF43B0_1;
struct Object_142EF43B0_2;
struct Object_142EF43B0
{
    char _unk0x00[0x8];
    Object_142EF43B0_1* p08;            // 0x08
};
struct Object_142EF43B0_1
{
    char _unk0x00[0x20];
    Object_142EF43B0_2* p20;            // 0x20
};
struct Object_142EF43B0_2
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};


// 0x0000000142EF43B0
void sub_0000000142EF43B0(Object_142EF43B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, void*, void*, void*))pArg1->p08->p20->p68)(pLocal1, pArg2, pArg3, pArg4);
}
