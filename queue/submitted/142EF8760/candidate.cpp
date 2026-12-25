// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF8760;
struct Object_142EF8760_1;
struct Object_142EF8760_2;
struct Object_142EF8760_3;
struct Object_142EF8760
{
    char _unk0x00[0x10];
    Object_142EF8760_3* p10;            // 0x10
};
struct Object_142EF8760_1
{
    Object_142EF8760* p00;              // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_142EF8760_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_142EF8760_3
{
    Object_142EF8760_2* p00;            // 0x00
};


// 0x0000000142EF8760
void sub_0000000142EF8760(Object_142EF8760_1* pArg1)
{
    void* pLocal1 = pArg1->p00->p10;
    void* pLocal2 = pArg1->p00->p10->p00->p70;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1->p18);
}
