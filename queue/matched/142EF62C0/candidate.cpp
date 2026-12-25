// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF62C0;
struct Object_142EF62C0_1;
struct Object_142EF62C0_2;
struct Object_142EF62C0
{
    char _unk0x00[0x8];
    Object_142EF62C0_1* p08;            // 0x08
};
struct Object_142EF62C0_1
{
    char _unk0x00[0x20];
    Object_142EF62C0_2* p20;            // 0x20
};
struct Object_142EF62C0_2
{
    char _unk0x00[0x1F0];
    void* p1F0;                         // 0x1F0
};


// 0x0000000142EF62C0
void sub_0000000142EF62C0(Object_142EF62C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p1F0;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
