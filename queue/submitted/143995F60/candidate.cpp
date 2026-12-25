// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143995F60;
struct Object_143995F60_1;
struct Object_143995F60_2;
struct Object_143995F60_3;
struct Object_143995F60_4;
struct Object_143995F60_4
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_143995F60_3
{
    char _unk0x00[0x30];
    Object_143995F60_4* p30;                // 0x30
};
struct Object_143995F60_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_143995F60_3* p30;                // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_143995F60_1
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
    Object_143995F60_3* p1F0;               // 0x1F0
    unsigned char n1F8;                     // 0x1F8
};
struct Object_143995F60
{
    void* p00;                              // 0x00
    Object_143995F60_1* p08;                // 0x08
};

extern char g_00000001483A44E8[];   // 0x00000001483A44E8
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void* sub_000000014396CD50(void*, void*);   // 0x000000014396CD50
void sub_00000001439960B0(void*, void*);   // 0x00000001439960B0
void* sub_0000000143996D10(void*, int);   // 0x0000000143996D10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143995F60
void* sub_0000000143995F60(Object_143995F60* pArg1, Object_143995F60_2* pArg2)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_00000001483A44E8;
    void* pLocal1 = operator new(512);
    pArg1->p08 = pLocal1 ? (Object_143995F60_1*)sub_0000000143996D10(pLocal1, pArg2->n20) : nullptr;
    pArg1->p08->n1F8 = 0;
    pArg1->p08->p1F0 = pArg2->p30;
    pArg1->p08->b180 = pArg1->p08->p1F0->p30->Slot1();
    pArg1->p08->n50 = pArg2->n28;
    sub_00000001439960B0(pArg1, &pArg2->n00);
    sub_000000014396CD50(&pArg1->p08->nC0, &pArg2->n38);
    pArg1->p08->n16C = pArg2->n24;
    return pArg1;
}
