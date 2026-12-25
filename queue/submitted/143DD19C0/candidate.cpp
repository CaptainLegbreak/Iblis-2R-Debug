// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD19C0;
struct Object_143DD19C0_1;
struct Object_143DD19C0_1
{
    void* _unk0x00[3];
};
struct Object_143DD19C0
{
    void* _unk0x00[3];
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
bool sub_0000000143DD47A0(void*, void*);   // 0x0000000143DD47A0
void* sub_0000000143DD6450(void*, void*);   // 0x0000000143DD6450
void* sub_0000000143DD66D0(void*, void*, void*);   // 0x0000000143DD66D0

// 0x0000000143DD19C0
bool sub_0000000143DD19C0(void* pArg1)
{
    Object_143DD19C0 tLocal1;
    void* pLocal2 = sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal1, &pArg1);
    Object_143DD19C0_1 tLocal3;
    void* pLocal4 = sub_0000000143DD6450(g_000000014B7A1D00, &tLocal3);
    return sub_0000000143DD47A0(pLocal2, pLocal4);
}
