// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101A7F0;
struct Object_14101A7F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014101D2A0(void*);   // 0x000000014101D2A0

// 0x000000014101A7F0
void* sub_000000014101A7F0(Object_14101A7F0* pArg1)
{
    sub_000000014101D2A0(pArg1);
    pArg1->n10 = 0;
    return pArg1;
}
