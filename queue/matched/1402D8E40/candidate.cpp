// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1402D8E40;
struct Object_1402D8E40
{
    void* _unk0x00[2];
};

extern char g_000000014AF84900[];   // 0x000000014AF84900
void* sub_00000001414BEE90(void*);   // 0x00000001414BEE90
void* sub_0000000141BAACD0(void*, int, int);   // 0x0000000141BAACD0

// 0x00000001402D8E40
void* sub_00000001402D8E40()
{
    Object_1402D8E40 tLocal1;
    return sub_0000000141BAACD0(g_000000014AF84900, 0, *(int*)sub_00000001414BEE90(&tLocal1));
}
