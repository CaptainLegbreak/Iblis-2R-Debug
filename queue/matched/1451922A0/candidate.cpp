// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451922A0;
struct Object_1451922A0_1;
struct Object_1451922A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};
struct Object_1451922A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};

void* sub_0000000145167720(void*, void*);   // 0x0000000145167720
void* sub_00000001451912C0(void*, void*);   // 0x00000001451912C0
void* sub_00000001451918D0(void*, void*);   // 0x00000001451918D0
void* sub_0000000145191AC0(void*, void*);   // 0x0000000145191AC0
void* sub_0000000145191C20(void*, void*);   // 0x0000000145191C20

// 0x00000001451922A0
void* sub_00000001451922A0(Object_1451922A0* pArg1, Object_1451922A0_1* pArg2)
{
    Object_1451922A0* pLocal1 = pArg1;
    sub_0000000145167720(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_00000001451918D0(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n20;
    sub_00000001451912C0(pLocal3, &pArg2->n20);
    void* pLocal4 = &pArg1->n30;
    sub_0000000145191C20(pLocal4, &pArg2->n30);
    void* pLocal5 = &pArg1->n40;
    sub_0000000145191AC0(pLocal5, &pArg2->n40);
    pArg1->n50 = pArg2->n50;
    return pArg1;
}
