// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF7290;
struct Object_142EF7290_1;
struct Object_142EF7290_2;
struct Object_142EF7290
{
    char _unk0x00[0x8];
    Object_142EF7290_1* p08;            // 0x08
};
struct Object_142EF7290_1
{
    char _unk0x00[0x20];
    Object_142EF7290_2* p20;            // 0x20
};
struct Object_142EF7290_2
{
    char _unk0x00[0x3A0];
    void* p3A0;                         // 0x3A0
};


// 0x0000000142EF7290
void sub_0000000142EF7290(Object_142EF7290* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    ((void (*)(void*, void*))pArg1->p08->p20->p3A0)(pLocal1, pArg2);
}
