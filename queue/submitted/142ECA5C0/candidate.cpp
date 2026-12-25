// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ECA5C0;
struct Object_142ECA5C0_1;
struct Object_142ECA5C0_2;
struct Object_142ECA5C0_3;
struct Object_142ECA5C0_4;
struct Object_142ECA5C0_5;
struct Object_142ECA5C0_6;
struct Object_142ECA5C0_5
{
    char _unk0x00[0x8];
};
struct Object_142ECA5C0_6
{
    Object_142ECA5C0_5 t00;                 // 0x00
};
struct Object_142ECA5C0_3
{
    char _unk0x00[0x10];
};
struct Object_142ECA5C0_4
{
    Object_142ECA5C0_3 t00;                 // 0x00
};
struct Object_142ECA5C0_1
{
    char _unk0x00[0x10];
};
struct Object_142ECA5C0_2
{
    Object_142ECA5C0_1 t00;                 // 0x00
};
struct Object_142ECA5C0
{
    Object_142ECA5C0_1 t00;                 // 0x00
    Object_142ECA5C0_3 t10;                 // 0x10
    void* p20;                              // 0x20
    Object_142ECA5C0_5 t28;                 // 0x28
    float f30;                              // 0x30
    float f34;                              // 0x34
    void* p38;                              // 0x38
};

// 0x0000000142ECA5C0
void* sub_0000000142ECA5C0(Object_142ECA5C0* pArg1, Object_142ECA5C0_2* pArg2, Object_142ECA5C0_4* pArg3, void** pArg4, Object_142ECA5C0_6* pArg5, float* pArg6, float* pArg7, void* pArg8)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t10 = pArg3->t00;
    pArg1->p20 = *pArg4;
    pArg1->t28 = pArg5->t00;
    pArg1->f30 = *pArg6;
    pArg1->f34 = *pArg7;
    pArg1->p38 = pArg8;
    return pArg1;
}
