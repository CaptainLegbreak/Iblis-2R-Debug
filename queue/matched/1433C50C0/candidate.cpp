// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C50C0;
struct Object_1433C50C0_1;
struct Object_1433C50C0_2;
struct Object_1433C50C0_3;
struct Object_1433C50C0_3
{
    char _unk0x00[0x40];
};
struct Object_1433C50C0_2
{
    char _unk0x00[0xC];
};
struct Object_1433C50C0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1433C50C0_2 t18;                 // 0x18
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    Object_1433C50C0_3 t28;                 // 0x28
    void* p68;                              // 0x68
};
struct Object_1433C50C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1433C50C0_2 t18;                 // 0x18
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    Object_1433C50C0_3 t28;                 // 0x28
    void* p68;                              // 0x68
};

void* sub_00000001433C51B0(void*, void*);   // 0x00000001433C51B0

// 0x00000001433C50C0
void* sub_00000001433C50C0(Object_1433C50C0* pArg1, Object_1433C50C0_1* pArg2)
{
    sub_00000001433C51B0(pArg1, pArg2);
    pArg1->p10 = pArg2->p10;
    pArg1->t18 = pArg2->t18;
    pArg1->n24 = pArg2->n24;
    pArg1->t28 = pArg2->t28;
    pArg1->p68 = pArg2->p68;
    return pArg1;
}
