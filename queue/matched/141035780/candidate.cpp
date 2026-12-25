// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141035780;
struct Object_141035780_1;
struct Object_141035780_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_141035780
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_0000000141033AB0(void*);   // 0x0000000141033AB0
void* sub_0000000141035660(void*, void*);   // 0x0000000141035660
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141035780
void* sub_0000000141035780(Object_141035780* pArg1, Object_141035780_1* pArg2)
{
    pArg1->n00 = *(int*)sub_0000000140352D60(&pArg2->n00);
    sub_0000000141035660(&pArg1->n08, sub_0000000141033AB0(&pArg2->n08));
    return pArg1;
}
