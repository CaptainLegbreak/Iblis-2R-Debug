// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8DE70;
struct Object_142D8DE70
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                      // 0x50
};

void* sub_000000014101D820(void*);   // 0x000000014101D820
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142D8D9A0(void*);   // 0x0000000142D8D9A0

// 0x0000000142D8DE70
void* sub_0000000142D8DE70(Object_142D8DE70* pArg1)
{
    sub_000000014101D820(pArg1);
    pArg1->n48 = 1;
    pArg1->n49 = 0;
    sub_0000000142D8D9A0(&pArg1->n50);
    return pArg1;
}
