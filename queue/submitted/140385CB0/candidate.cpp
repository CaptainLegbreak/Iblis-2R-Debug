// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385CB0;
struct Object_140385CB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

void* sub_000000014034B540(void*, void*);   // 0x000000014034B540
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140355C80(void*);   // 0x0000000140355C80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140385CB0
void* sub_0000000140385CB0(Object_140385CB0* pArg1)
{
    sub_0000000140355C80(&pArg1->n00);
    sub_0000000140355C80(&pArg1->n88);
    void* pLocal1 = &pArg1->n110;
    sub_000000014034B540(pLocal1, nullptr);
    pArg1->n118 = 1;
    return pArg1;
}
