// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143937E10;
struct Object_143937E10_1;
struct Object_143937E10_2;
struct Object_143937E10_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143937E10_1
{
    char _unk0x00[0xD0];
    Object_143937E10_2* pD0;                // 0xD0
};
struct Object_143937E10
{
    char _unk0x00[0x8];
    Object_143937E10_1* p08;                // 0x08
};

void* sub_0000000143858EC0(void*);   // 0x0000000143858EC0

// 0x0000000143937E10
void* sub_0000000143937E10(Object_143937E10* pArg1)
{
    return sub_0000000143858EC0(pArg1->p08->pD0->p30);
}
