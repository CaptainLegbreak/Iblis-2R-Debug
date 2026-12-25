// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143564BF0;
struct Object_143564BF0_1;
struct Object_143564BF0_2;
struct Object_143564BF0_3;
struct Object_143564BF0_3
{
    char _unk0x00[0x10];
};
struct Object_143564BF0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143564BF0_2
{
    Object_143564BF0_1 t00;                 // 0x00
    int n10;                                // 0x10
    Object_143564BF0_3 t14;                 // 0x14
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143564BF0
{
    Object_143564BF0_1 t00;                 // 0x00
    int n10;                                // 0x10
    Object_143564BF0_3 t14;                 // 0x14
    int n24;                                // 0x24
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    char _unk0x32[0x6];
    void* p38;                              // 0x38
};
#pragma pack(pop)

void* sub_0000000143544970(void*);   // 0x0000000143544970

// 0x0000000143564BF0
void sub_0000000143564BF0(Object_143564BF0_2* pArg1, Object_143564BF0* pArg2)
{
    pArg2->t00 = pArg1->t00;
    pArg2->n10 = pArg1->n10;
    pArg2->t14 = pArg1->t14;
    pArg2->n24 = pArg1->n24;
    pArg2->n30 = 16;
    pArg2->p28 = sub_0000000143544970(&pArg1->n28);
    pArg2->n31 = 0;
    pArg2->p38 = nullptr;
}
