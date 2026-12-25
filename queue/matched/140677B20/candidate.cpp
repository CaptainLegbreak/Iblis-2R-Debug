// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140677B20;
struct Object_140677B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140676210(void*);   // 0x0000000140676210
void* sub_0000000140677970(void*);   // 0x0000000140677970
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140677B20
void* sub_0000000140677B20(Object_140677B20* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140676210(&pArg1->n08);
    sub_0000000140677970(&pArg1->n20);
    return pArg1;
}
