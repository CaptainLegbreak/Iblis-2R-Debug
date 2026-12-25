// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402DB940;
struct Object_1402DB940
{
    void* _unk0x00[2];
};

extern char g_0000000146600F58[];   // 0x0000000146600F58
extern char g_000000014AF870F0[];   // 0x000000014AF870F0
void sub_0000000141C8EE20(void*);   // 0x0000000141C8EE20
void* sub_0000000141E53CE0(void*, void*);   // 0x0000000141E53CE0
void* sub_0000000141E53FE0(void*, void*);   // 0x0000000141E53FE0
void sub_0000000145B682C0();   // 0x0000000145B682C0

// 0x00000001402DB940
int sub_00000001402DB940()
{
    Object_1402DB940 tLocal1;
    sub_0000000141E53CE0(&tLocal1, g_0000000146600F58);
    sub_0000000141E53FE0(g_000000014AF870F0, &tLocal1);
    sub_0000000141C8EE20(&tLocal1);
    return atexit(sub_0000000145B682C0);
}
