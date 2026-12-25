// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF5E30;
struct Object_142EF5E30_1;
struct Object_142EF5E30_2;
struct Object_142EF5E30
{
    char _unk0x00[0x8];
    Object_142EF5E30_1* p08;            // 0x08
};
struct Object_142EF5E30_1
{
    char _unk0x00[0x20];
    Object_142EF5E30_2* p20;            // 0x20
};
struct Object_142EF5E30_2
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};


// 0x0000000142EF5E30
void sub_0000000142EF5E30(Object_142EF5E30* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, void*, unsigned char, unsigned char))pArg1->p08->p20->p168)(pLocal1, pArg2, nArg3, nArg4);
}
