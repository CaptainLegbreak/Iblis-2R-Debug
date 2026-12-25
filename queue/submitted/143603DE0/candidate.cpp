// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143603DE0;
struct Object_143603DE0
{
    char _unk0x00[0x10];
};

extern char g_000000014823BA90[];   // 0x000000014823BA90
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
int sub_0000000143603EE0(void*, void*, void*, void*, void*, int, void*, void*, void*, void*, void*, int);   // 0x0000000143603EE0

// 0x0000000143603DE0
int sub_0000000143603DE0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, int nArg10)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_143603DE0 tLocal3;
    int nLocal4 = sub_0000000143603EE0(pArg1, &tLocal3, g_000000014823BA90, sub_0000000143601960(pLocal2, pArg2), pArg3, nArg4, pArg5, pArg6, pArg7, pArg8, pArg9, nArg10);
    sub_0000000143601FC0(pArg2);
    return nLocal4;
}
