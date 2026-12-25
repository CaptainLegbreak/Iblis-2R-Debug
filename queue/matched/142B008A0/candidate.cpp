// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B008A0;
struct Object_142B008A0_1;
struct Object_142B008A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_142B008A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_000000014110CC90(void*, void*);   // 0x000000014110CC90
// iblis: differs its result is used here

// 0x0000000142B008A0
void* sub_0000000142B008A0(Object_142B008A0* pArg1, Object_142B008A0_1* pArg2)
{
    sub_000000014110CC90(&pArg1->n00, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
