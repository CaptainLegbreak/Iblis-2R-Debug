// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAA20;
struct Object_1404AAA20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    int n68;                                // 0x68
};

void* sub_0000000143BF5580(void*);   // 0x0000000143BF5580

// 0x00000001404AAA20
void* sub_00000001404AAA20(Object_1404AAA20* pArg1)
{
    sub_0000000143BF5580(&pArg1->n00);
    pArg1->n68 = 0;
    return pArg1;
}
