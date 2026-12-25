// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECAE90;
struct Object_143ECAE90_1;
struct Object_143ECAE90_2;
struct Object_143ECAE90_3;
struct Object_143ECAE90_4;
struct Object_143ECAE90_4
{
    char _unk0x00[0x10];
};
struct Object_143ECAE90_3
{
    char _unk0x00[0x10];
};
struct Object_143ECAE90_2
{
    char _unk0x00[0x10];
};
struct Object_143ECAE90_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_143ECAE90_2 t18;                 // 0x18
    Object_143ECAE90_3 t28;                 // 0x28
    Object_143ECAE90_4 t38;                 // 0x38
};
struct Object_143ECAE90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_143ECAE90_2 t18;                 // 0x18
    Object_143ECAE90_3 t28;                 // 0x28
    Object_143ECAE90_4 t38;                 // 0x38
};

void* sub_0000000143ECADE0(void*, void*);   // 0x0000000143ECADE0

// 0x0000000143ECAE90
void* sub_0000000143ECAE90(Object_143ECAE90* pArg1, Object_143ECAE90_1* pArg2)
{
    sub_0000000143ECADE0(pArg1, pArg2);
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->t18 = pArg2->t18;
    pArg1->t28 = pArg2->t28;
    pArg1->t38 = pArg2->t38;
    return pArg1;
}
