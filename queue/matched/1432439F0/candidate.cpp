// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432439F0;
struct Object_1432439F0_1;
struct Object_1432439F0_2;
struct Object_1432439F0
{
    void* p00;                          // 0x00
};
struct Object_1432439F0_1
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    char _unk0xA0[0x1A0];
    int n240;                           // 0x240
    char _unk0x244[0x54];
    void* p298;                         // 0x298
};
struct Object_1432439F0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_00000001432439C0[];   // 0x00000001432439C0

// 0x00000001432439F0
void sub_00000001432439F0(Object_1432439F0* pArg1, void* pArg2)
{
    Object_1432439F0_1* pLocal1 = (Object_1432439F0_1*)pArg1->p00;
    void* pLocal2 = pLocal1->p98;
    Object_1432439F0_2* pLocal3 = (Object_1432439F0_2*)pLocal1->p298;
    pArg2 = pArg2;
    ((void (*)(void*, void*, int, void*, void*, void*))pLocal3->p08)(pLocal2, pArg1, pLocal1->n240, g_00000001432439C0, 0, pLocal1);
}
