// The code of 0x0000000142EF5330 with other addresses and constants; the names are placeholders.
struct Object_142EF53F0;
struct Object_142EF53F0_1;
struct Object_142EF53F0_2;
struct Object_142EF53F0
{
    char _unk0x00[0x8];
    Object_142EF53F0_1* p08;            // 0x08
};
struct Object_142EF53F0_1
{
    char _unk0x00[0x20];
    Object_142EF53F0_2* p20;            // 0x20
};
struct Object_142EF53F0_2
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
};


// 0x0000000142EF53F0
void sub_0000000142EF53F0(Object_142EF53F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->pA0;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
