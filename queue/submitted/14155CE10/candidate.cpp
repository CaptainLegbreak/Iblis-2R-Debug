// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14155CE10;
struct Object_14155CE10
{
    char _unk0x00[0x80];
};

extern char g_000000014AADF340[];   // 0x000000014AADF340
void* sub_00000001415607C0(void*);   // 0x00000001415607C0
void sub_0000000141560D60(void*);   // 0x0000000141560D60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141560E90(void*, void*);   // 0x0000000141560E90
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014155CE10
void sub_000000014155CE10()
{
    Object_14155CE10 tLocal1 = {};
    sub_0000000141560E90(g_000000014AADF340, sub_00000001415607C0(&tLocal1));
    sub_0000000141560D60(&tLocal1);
}
