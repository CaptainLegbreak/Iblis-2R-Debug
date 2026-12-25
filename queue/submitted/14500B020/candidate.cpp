// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500B020;
struct Object_14500B020_1;
struct Object_14500B020_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
};
struct Object_14500B020
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145002AD0(void*, void*);   // 0x0000000145002AD0
void* sub_0000000145006960(void*, void*);   // 0x0000000145006960

// 0x000000014500B020
void* sub_000000014500B020(Object_14500B020* pArg1, Object_14500B020_1* pArg2)
{
    Object_14500B020* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000145002AD0(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n50;
    sub_0000000145006960(pLocal3, &pArg2->n50);
    pArg1->n60 = pArg2->n60;
    return pArg1;
}
