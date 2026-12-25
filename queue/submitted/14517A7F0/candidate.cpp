// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517A7F0;
struct Object_14517A7F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014517A110(void*);   // 0x000000014517A110

// 0x000000014517A7F0
void* sub_000000014517A7F0(Object_14517A7F0* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->p28 = (void*)0xA000;
    pArg1->p30 = (void*)0xA000;
    sub_000000014517A110(&pArg1->n38);
    return pArg1;
}
