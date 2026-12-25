// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402DA200;
struct Object_1402DA200
{
    void* _unk0x00[2];
};

extern char g_000000014AF85100[];   // 0x000000014AF85100
void* sub_0000000141ABBFC0(void*, void*);   // 0x0000000141ABBFC0
void* sub_0000000141BD67D0(void*, int, int, int, int);   // 0x0000000141BD67D0
void sub_0000000145B68020();   // 0x0000000145B68020

// 0x00000001402DA200
int sub_00000001402DA200()
{
    Object_1402DA200 tLocal1;
    sub_0000000141BD67D0(g_000000014AF85100, *(int*)sub_0000000141ABBFC0(&tLocal1, nullptr), 0, 0, 0);
    return atexit(sub_0000000145B68020);
}
