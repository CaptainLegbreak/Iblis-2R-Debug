// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CA70;
struct Object_14101CA70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014101A860(void*);   // 0x000000014101A860
void* sub_000000014101C950(void*);   // 0x000000014101C950

// 0x000000014101CA70
void* sub_000000014101CA70(Object_14101CA70* pArg1)
{
    sub_000000014101C950(pArg1);
    sub_000000014101A860(&pArg1->n10);
    return pArg1;
}
