// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402DA690;
struct Object_1402DA690_1;
struct Object_1402DA690_1
{
    char _unk0x00[0x10];
};
struct Object_1402DA690
{
    char _unk0x00[0x10];
};

extern char g_000000014AF85D20[];   // 0x000000014AF85D20
void* sub_0000000140383930(void*, float);   // 0x0000000140383930
void* sub_0000000141AF1320(void*, void*, void*);   // 0x0000000141AF1320
void sub_0000000145B680E0();   // 0x0000000145B680E0

// 0x00000001402DA690
void sub_00000001402DA690()
{
    Object_1402DA690 tLocal1;
    void* pLocal2 = sub_0000000140383930(&tLocal1, 1.0f);
    Object_1402DA690_1 tLocal3;
    void* pLocal4 = sub_0000000140383930(&tLocal3, -1.0f);
    sub_0000000141AF1320(g_000000014AF85D20, pLocal4, pLocal2);
    atexit(sub_0000000145B680E0);
}
