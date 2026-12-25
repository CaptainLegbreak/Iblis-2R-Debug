// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159FF70;
struct Object_14159FF70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014159F960(void*);   // 0x000000014159F960
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014159FF70
void* sub_000000014159FF70(Object_14159FF70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    InlineString16(&pArg1->n08);
    sub_000000014159F960(&pArg1->n30);
    return pArg1;
}
