// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524CF20;
struct Object_14524CF20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    int n98;                                // 0x98
};

void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014524CF20
void* sub_000000014524CF20(Object_14524CF20* pArg1)
{
    sub_0000000145167E40(&pArg1->n00);
    sub_0000000145167E40(&pArg1->n38);
    InlineString16(&pArg1->n70);
    pArg1->n98 = sub_0000000145039C00();
    return pArg1;
}
