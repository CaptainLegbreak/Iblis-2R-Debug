// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197C9B0;
struct Object_14197C9B0
{
    void* _unk0x00[2];
};

extern char g_000000014ADE5AD8[];   // 0x000000014ADE5AD8
void* sub_00000001419805D0(void*);   // 0x00000001419805D0
void sub_0000000141981B70(void*);   // 0x0000000141981B70
void* sub_00000001419820C0(void*, void*);   // 0x00000001419820C0

// 0x000000014197C9B0
unsigned char sub_000000014197C9B0()
{
    Object_14197C9B0 tLocal1;
    sub_00000001419820C0(g_000000014ADE5AD8, sub_00000001419805D0(&tLocal1));
    sub_0000000141981B70(&tLocal1);
    return 1;
}
