// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C00B0;
struct Object_1442C00B0_1;
struct Object_1442C00B0_1
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};
struct Object_1442C00B0
{
    char _unk0x00[0x10];
    Object_1442C00B0_1* p10;                // 0x10
};

// 0x00000001442C00B0
void* sub_00000001442C00B0(Object_1442C00B0* pArg1)
{
    return (void*)((unsigned long long)(long long)(&pArg1->p10->n07) >> 3);
}
