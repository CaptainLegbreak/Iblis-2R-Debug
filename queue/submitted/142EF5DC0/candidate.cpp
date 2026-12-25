// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF5DC0;
struct Object_142EF5DC0_1;
struct Object_142EF5DC0_2;
struct Object_142EF5DC0
{
    char _unk0x00[0x8];
    Object_142EF5DC0_1* p08;            // 0x08
};
struct Object_142EF5DC0_1
{
    char _unk0x00[0x20];
    Object_142EF5DC0_2* p20;            // 0x20
};
struct Object_142EF5DC0_2
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
};


// 0x0000000142EF5DC0
void sub_0000000142EF5DC0(Object_142EF5DC0* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, void*, unsigned char, unsigned char))pArg1->p08->p20->p158)(pLocal1, pArg2, (unsigned char)nArg3, (unsigned char)nArg4);
}
