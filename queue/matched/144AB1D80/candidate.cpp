// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB1D80;
struct Object_144AB1D80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140344640(void*);   // 0x0000000140344640
// iblis: differs its result is used here
void* sub_0000000144AB1C60(void*);   // 0x0000000144AB1C60
void* sub_0000000144AB2600(void*, void*);   // 0x0000000144AB2600
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144AB1D80
void* sub_0000000144AB1D80(void* pArg1, Object_144AB1D80* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000144AB2600(pLocal1, sub_0000000144AB1C60(&pArg2->n00));
    sub_0000000140344640(&pArg2->n50);
    return pArg1;
}
