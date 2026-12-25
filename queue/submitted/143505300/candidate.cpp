// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143505300;
struct Object_143505300
{
    void* _unk0x00[3];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_000000014820B3E0[];   // 0x000000014820B3E0
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143504200(void*, void*, void*, int, void*);   // 0x0000000143504200

// 0x0000000143505300
void* sub_0000000143505300(void** pArg1)
{
    Object_143505300 tLocal1;
    Object_143505300* pLocal2 = &tLocal1;
    sub_0000000143504200(pArg1, from_c_str(pLocal2, gszEmptyAssertText), nullptr, 0, nullptr);
    *pArg1 = g_000000014820B3E0;
    return pArg1;
}
