// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143844BB0;
struct Object_143844BB0_1;
struct Object_143844BB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143844BB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014382FA30(void*);   // 0x000000014382FA30
void* sub_000000014382FAF0(void*);   // 0x000000014382FAF0
void* sub_0000000143844C20(void*, void*, void*);   // 0x0000000143844C20
void* sub_00000001438467A0(void*);   // 0x00000001438467A0

// 0x0000000143844BB0
void* sub_0000000143844BB0(void* pArg1, void* pArg2)
{
    return sub_0000000143844C20(sub_000000014382FAF0(pArg1), ((Object_143844BB0*)sub_000000014382FA30(pArg1))->p08, &((Object_143844BB0_1*)sub_00000001438467A0(pArg2))->n00);
}
