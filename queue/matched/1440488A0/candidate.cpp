// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440488A0;
struct Object_1440488A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_0000000141574A70(void*);   // 0x0000000141574A70
void* sub_0000000144031B30(void*);   // 0x0000000144031B30
void* sub_0000000144048690(void*);   // 0x0000000144048690

// 0x00000001440488A0
void* sub_00000001440488A0(Object_1440488A0* pArg1)
{
    sub_0000000144048690(&pArg1->n00);
    sub_0000000144031B30(&pArg1->n10);
    sub_0000000141574A70(&pArg1->n20);
    sub_0000000144031B30(&pArg1->n30);
    return pArg1;
}
