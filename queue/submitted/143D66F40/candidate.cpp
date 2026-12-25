// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66F40;
struct Object_143D66F40_1;
struct Object_143D66F40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_143D66F40
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D66F40
void* sub_0000000143D66F40(Object_143D66F40* pArg1, Object_143D66F40_1* pArg2)
{
    Object_143D66F40* pLocal1 = pArg1;
    sub_00000001404AAC70(pLocal1, &pArg2->n00);
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
