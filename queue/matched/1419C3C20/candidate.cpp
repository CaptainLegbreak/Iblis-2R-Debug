// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C3C20;
struct Object_1419C3C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001419C3B10(void*);   // 0x00000001419C3B10

// 0x00000001419C3C20
void* sub_00000001419C3C20(Object_1419C3C20* pArg1)
{
    return (void*)((long long)sub_00000001419C3B10(&pArg1->n08) * 32);
}
