// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143993540;
struct Object_143993540_1;
struct Object_143993540_2;
struct Object_143993540_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143993540_1
{
    char _unk0x00[0x1F0];
    Object_143993540_2* p1F0;               // 0x1F0
};
struct Object_143993540
{
    char _unk0x00[0x8];
    Object_143993540_1* p08;                // 0x08
};

void* sub_0000000143858EC0(void*);   // 0x0000000143858EC0

// 0x0000000143993540
void* sub_0000000143993540(Object_143993540* pArg1)
{
    return sub_0000000143858EC0(pArg1->p08->p1F0->p30);
}
