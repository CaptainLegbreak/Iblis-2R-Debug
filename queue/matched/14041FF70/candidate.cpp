// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041FF70;
struct Object_14041FF70_1;
struct Object_14041FF70_1
{
    Object_14041FF70* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14041FF70
{
    char _unk0x00[0x10];
};

// 0x000000014041FF70
void* sub_000000014041FF70(Object_14041FF70_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
