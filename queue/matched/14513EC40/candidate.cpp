// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149390603[];   // 0x0000000149390603
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014513F140(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014513F140

// 0x000000014513EC40
void sub_000000014513EC40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000149390603, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"GET", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_000000014513F140(pArg1, pArg2, &tLocal3, &tLocal1, pArg4, pArg5, pArg3);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
}
