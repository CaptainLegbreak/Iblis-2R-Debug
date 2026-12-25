// The code of 0x0000000142EF5B40 with other addresses and constants; the names are placeholders.
struct Object_142EF5A10;
struct Object_142EF5A10_1;
struct Object_142EF5A10_2;
struct Object_142EF5A10
{
    char _unk0x00[0x8];
    Object_142EF5A10_1* p08;            // 0x08
};
struct Object_142EF5A10_1
{
    char _unk0x00[0x20];
    Object_142EF5A10_2* p20;            // 0x20
};
struct Object_142EF5A10_2
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};


// 0x0000000142EF5A10
void sub_0000000142EF5A10(Object_142EF5A10* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p120;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
