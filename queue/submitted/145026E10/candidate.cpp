// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145026E10;
struct Object_145026E10_1;
struct Object_145026E10_2;
struct Object_145026E10
{
    char _unk0x00[0x18];
    Object_145026E10_2* p18;            // 0x18
};
struct Object_145026E10_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145026E10_2
{
    Object_145026E10_1* p00;            // 0x00
};


// 0x0000000145026E10
void sub_0000000145026E10(Object_145026E10* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p18)
    {
        void* pLocal1 = pArg1->p18;
        void* pLocal2 = pArg1->p18->p00->p10;
        ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
    }
}
