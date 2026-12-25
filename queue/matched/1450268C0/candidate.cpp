// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450268C0;
struct Object_1450268C0_1;
struct Object_1450268C0_2;
struct Object_1450268C0
{
    char _unk0x00[0x18];
    Object_1450268C0_2* p18;            // 0x18
};
struct Object_1450268C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1450268C0_2
{
    Object_1450268C0_1* p00;            // 0x00
};


// 0x00000001450268C0
void sub_00000001450268C0(Object_1450268C0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p18)
    {
        void* pLocal1 = pArg1->p18;
        ((void (*)(void*, void*, void*))pArg1->p18->p00->p08)(pLocal1, pArg2, pArg3);
    }
}
