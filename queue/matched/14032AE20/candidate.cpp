// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145127AE0(void*, void*, int);   // 0x0000000145127AE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145B7BA60();   // 0x0000000145B7BA60

// 0x000000014032AE20
void sub_000000014032AE20()
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"Main", (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_0000000145127AE0(g_000000014B89BC88, &tLocal1, 1);
    FreeBuffer(tLocal1);
    atexit(sub_0000000145B7BA60);
}
