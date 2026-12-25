// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014938F901[];   // 0x000000014938F901
extern char g_000000014B89BCB0[];   // 0x000000014B89BCB0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450A69A0(void*, void*, unsigned char, void*);   // 0x00000001450A69A0
void sub_0000000145B7BB00();   // 0x0000000145B7BB00

// 0x000000014032AF10
void sub_000000014032AF10()
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_000000014938F901, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"Log.DefaultLevel", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001450A69A0(g_000000014B89BCB0, &tLocal3, 1, &tLocal1);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    atexit(sub_0000000145B7BB00);
}
