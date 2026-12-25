// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143996A70;
struct Object_143996A70_1;
struct Object_143996A70_2;
struct Object_143996A70_3;
struct Object_143996A70_4;
struct Object_143996A70_4
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_143996A70_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_143996A70_2* p30;                // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_143996A70_2
{
    char _unk0x00[0x30];
    Object_143996A70_4* p30;                // 0x30
};
struct Object_143996A70_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x6C];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xAB];
    int n16C;                               // 0x16C
    char _unk0x170[0x10];
    bool b180;                              // 0x180
    char _unk0x181[0x6F];
    Object_143996A70_2* p1F0;               // 0x1F0
};
struct Object_143996A70
{
    char _unk0x00[0x8];
    Object_143996A70_1* p08;                // 0x08
};

void* sub_000000014396CD50(void*, void*);   // 0x000000014396CD50
void sub_00000001439960B0(void*, void*);   // 0x00000001439960B0

// 0x0000000143996A70
void sub_0000000143996A70(Object_143996A70* pArg1, Object_143996A70_3* pArg2)
{
    pArg1->p08->p1F0 = pArg2->p30;
    pArg1->p08->b180 = pArg1->p08->p1F0->p30->Slot1();
    pArg1->p08->n50 = pArg2->n28;
    sub_00000001439960B0(pArg1, &pArg2->n00);
    sub_000000014396CD50(&pArg1->p08->nC0, &pArg2->n38);
    pArg1->p08->n16C = pArg2->n24;
}
