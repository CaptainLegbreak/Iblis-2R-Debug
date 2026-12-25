// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402D68C0;
struct Object_1402D68C0
{
    char _unk0x00[0x10];
};

extern char g_000000014AF7F880[];   // 0x000000014AF7F880
void* sub_0000000140383930(void*, float);   // 0x0000000140383930
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141AF1390(void*, void*);   // 0x0000000141AF1390
void sub_0000000145B67A60();   // 0x0000000145B67A60

// 0x00000001402D68C0
void sub_00000001402D68C0()
{
    Object_1402D68C0 tLocal1;
    sub_0000000141AF1390(g_000000014AF7F880, sub_0000000140383930(&tLocal1, 0.0f));
    atexit(sub_0000000145B67A60);
}
