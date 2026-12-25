// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF7220;
struct Object_142EF7220_1;
struct Object_142EF7220_2;
struct Object_142EF7220
{
    char _unk0x00[0x8];
    Object_142EF7220_1* p08;            // 0x08
};
struct Object_142EF7220_1
{
    char _unk0x00[0x20];
    Object_142EF7220_2* p20;            // 0x20
};
struct Object_142EF7220_2
{
    char _unk0x00[0x398];
    void* p398;                         // 0x398
};


// 0x0000000142EF7220
void sub_0000000142EF7220(Object_142EF7220* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, void*, unsigned char, int))pArg1->p08->p20->p398)(pLocal1, pArg2, nArg3, nArg4);
}
