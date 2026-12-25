// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432DD210;
struct Object_1432DD210_1;
struct Object_1432DD210_2;
struct Object_1432DD210_3;
struct Object_1432DD210_4;
struct Object_1432DD210_4
{
    char _unk0x00[0x1B4];
    unsigned int n1B4;                      // 0x1B4
};
struct Object_1432DD210_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1432DD210_2
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_1432DD210_1
{
    char _unk0x00[0x10];
    Object_1432DD210_2* p10;                // 0x10
};
struct Object_1432DD210
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432DE520(void*);   // 0x00000001432DE520
void* sub_00000001432E5800(void*);   // 0x00000001432E5800
void sub_00000001432E9940(void*, void*);   // 0x00000001432E9940

// 0x00000001432DD210
void* sub_00000001432DD210(Object_1432DD210_1* pArg1, Object_14101D360* pArg2, Object_1432DD210_3* pArg3, Object_1432DD210** pArg4)
{
    Object_1432DD210* pLocal1 = (Object_1432DD210*)sub_00000001432E5800(pArg1->p10);
    sub_00000001432E9940(&pLocal1->n10, pArg3);
    if (((Object_1432DD210_4*)sub_00000001432DE520(pArg1))->n1B4 >> 2 & 1 || Byte(pArg3->n00) == Byte(0) || Byte(pArg3->n00) == Byte(1))
        pLocal1->p20 = pArg1->p10->Slot1(pArg3->p08, 16);
    *pArg4 = pLocal1;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
