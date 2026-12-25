// The code of 0x0000000142EF5BA0 with other addresses and constants; the names are placeholders.
struct Object_142EF5EA0;
struct Object_142EF5EA0_1;
struct Object_142EF5EA0_2;
struct Object_142EF5EA0
{
    char _unk0x00[0x8];
    Object_142EF5EA0_1* p08;            // 0x08
};
struct Object_142EF5EA0_1
{
    char _unk0x00[0x20];
    Object_142EF5EA0_2* p20;            // 0x20
};
struct Object_142EF5EA0_2
{
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};


// 0x0000000142EF5EA0
void sub_0000000142EF5EA0(Object_142EF5EA0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p180;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
