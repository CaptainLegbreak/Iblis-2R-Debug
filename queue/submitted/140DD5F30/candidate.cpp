// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DD5F30;
struct Object_140DD5F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000140DD5F70(void*);   // 0x0000000140DD5F70

// 0x0000000140DD5F30
void* sub_0000000140DD5F30(Object_140DD5F30* pArg1)
{
    sub_0000000140DD5F70(&pArg1->n00);
    sub_0000000140385710(&pArg1->n60);
    return pArg1;
}
