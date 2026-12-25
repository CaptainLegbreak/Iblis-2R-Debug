// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437ADCA0;
struct Object_1437ADCA0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

// 0x00000001437ADCA0
void* sub_00000001437ADCA0(Object_1437ADCA0* pArg1)
{
    return (void*)((unsigned long long)(long long)(&pArg1->n02) / 3 << 2);
}
