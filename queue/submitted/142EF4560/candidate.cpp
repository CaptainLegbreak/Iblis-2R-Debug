// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF4560;
struct Object_142EF4560_1;
struct Object_142EF4560_2;
struct Object_142EF4560
{
    char _unk0x00[0x8];
    Object_142EF4560_1* p08;            // 0x08
};
struct Object_142EF4560_1
{
    char _unk0x00[0x20];
    Object_142EF4560_2* p20;            // 0x20
};
struct Object_142EF4560_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};


// 0x0000000142EF4560
void sub_0000000142EF4560(Object_142EF4560* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, void*, void*))pArg1->p08->p20->p48)(pLocal1, pArg2, pArg3);
}
