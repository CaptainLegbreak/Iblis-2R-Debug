// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF820;
struct Object_1412BF820
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x457];
    unsigned char n458;                     // 0x458
};

void* sub_00000001412AE080(void*);   // 0x00000001412AE080
void* sub_00000001412BE510(void*);   // 0x00000001412BE510

// 0x00000001412BF820
void* sub_00000001412BF820(Object_1412BF820* pArg1)
{
    sub_00000001412AE080(&pArg1->n00);
    sub_00000001412BE510(&pArg1->n458);
    return pArg1;
}
