// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF5B40;
struct Object_142EF5B40_1;
struct Object_142EF5B40_2;
struct Object_142EF5B40
{
    char _unk0x00[0x8];
    Object_142EF5B40_1* p08;            // 0x08
};
struct Object_142EF5B40_1
{
    char _unk0x00[0x20];
    Object_142EF5B40_2* p20;            // 0x20
};
struct Object_142EF5B40_2
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};


// 0x0000000142EF5B40
void sub_0000000142EF5B40(Object_142EF5B40* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p138;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
