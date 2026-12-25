// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143960680;
struct Object_143960680_1;
struct Object_143960680_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143960680
{
    char _unk0x00[0x10];
    Object_143960680_1* p10;                // 0x10
};

void* sub_0000000143858EC0(void*);   // 0x0000000143858EC0

// 0x0000000143960680
void* sub_0000000143960680(Object_143960680* pArg1)
{
    return sub_0000000143858EC0(pArg1->p10->p30);
}
