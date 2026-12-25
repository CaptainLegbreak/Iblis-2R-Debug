// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141978710;
struct Object_141978710_1;
struct Object_141978710_2;
struct Object_141978710
{
    char _unk0x00[0x8];
    Object_141978710_2* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_141978710_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_141978710_2
{
    Object_141978710_1* p00;            // 0x00
};

void sub_00000001437003F0(void*);   // 0x00000001437003F0
void sub_0000000143717340(void*);   // 0x0000000143717340

// 0x0000000141978710
void sub_0000000141978710(Object_141978710* pArg1)
{
    sub_00000001437003F0(pArg1->p10);
    if (pArg1->p08)
    {
        void* pLocal1 = pArg1->p08;
        void* pLocal2 = pArg1->p08->p00->p20;
        ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1->p10);
        pArg1->p08 = 0;
    }
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    sub_0000000143717340(pArg1->p20);
}
