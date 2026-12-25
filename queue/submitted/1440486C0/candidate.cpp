// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440486C0;
struct Object_1440486C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000144031B30(void*);   // 0x0000000144031B30
void* sub_0000000144048690(void*);   // 0x0000000144048690

// 0x00000001440486C0
void* sub_00000001440486C0(Object_1440486C0* pArg1)
{
    sub_0000000144048690(&pArg1->n00);
    sub_0000000144031B30(&pArg1->n10);
    pArg1->p20 = nullptr;
    InlineString16(&pArg1->n28);
    sub_0000000144031B30(&pArg1->n50);
    pArg1->f60 = 0.0f;
    pArg1->f64 = 0.0f;
    pArg1->f68 = 0.0f;
    return pArg1;
}
