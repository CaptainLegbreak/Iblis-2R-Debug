// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014B89BCA0[];   // 0x000000014B89BCA0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450ABC20(void*, void*, int, void*);   // 0x00000001450ABC20
void sub_0000000145B7BB20();   // 0x0000000145B7BB20

// 0x000000014032AFE0
void sub_000000014032AFE0()
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"Sets the global log level, any logs outside this wont be logged even if the source level is enabled", (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"Internal.Global.LogLevel", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001450ABC20(g_000000014B89BCA0, &tLocal3, 0, &tLocal1);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    atexit(sub_0000000145B7BB20);
}
