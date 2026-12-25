// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451944D0;
struct Object_1451944D0_1;
struct Object_1451944D0_1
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
struct Object_1451944D0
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

void* sub_0000000145169B60(void*, void*);   // 0x0000000145169B60
void* sub_0000000145193F90(void*, void*);   // 0x0000000145193F90
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_00000001451942F0(void*, void*);   // 0x00000001451942F0
void* sub_0000000145194350(void*, void*);   // 0x0000000145194350

// 0x00000001451944D0
void* sub_00000001451944D0(Object_1451944D0* pArg1, Object_1451944D0_1* pArg2)
{
    sub_0000000145169B60(&pArg1->n00, &pArg2->n00);
    sub_00000001451941D0(&pArg1->n10, &pArg2->n10);
    sub_0000000145193F90(&pArg1->n20, &pArg2->n20);
    sub_0000000145194350(&pArg1->n30, &pArg2->n30);
    sub_00000001451942F0(&pArg1->n40, &pArg2->n40);
    pArg1->n50 = pArg2->n50;
    return pArg1;
}
