// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416876B0;
struct Object_1416876B0_1;
struct Object_1416876B0_2;
struct Object_1416876B0
{
    char _unk0x00[0xE8];
    Object_1416876B0_2* pE8;            // 0xE8
    char _unk0xF0[0x28];
    unsigned char n118;                 // 0x118
};
struct Object_1416876B0_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_1416876B0_2
{
    Object_1416876B0_1* p00;            // 0x00
};

void sub_0000000140450F60(void*);   // 0x0000000140450F60

// 0x00000001416876B0
void sub_00000001416876B0(Object_1416876B0* pArg1)
{
    sub_0000000140450F60(&pArg1->n118);
    if (pArg1->pE8)
    {
        void* pLocal1 = pArg1->pE8;
        void* pLocal2 = pArg1->pE8->p00->p48;
        ((void (*)(void*, int))pLocal2)(pLocal1, 0);
        void* pLocal3 = pArg1->pE8;
        void* pLocal4 = pArg1->pE8->p00->p50;
        ((void (*)(void*, int))pLocal4)(pLocal3, 0);
    }
}
