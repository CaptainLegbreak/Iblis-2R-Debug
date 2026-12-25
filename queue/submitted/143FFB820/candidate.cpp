// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFB820;
struct Object_143FFB820
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
};

extern char g_000000014B84D358[];   // 0x000000014B84D358
bool sub_0000000143E31040(void*, void*);   // 0x0000000143E31040
void sub_0000000143FFBC40(void*, void*);   // 0x0000000143FFBC40

// 0x0000000143FFB820
void sub_0000000143FFB820(Object_143FFB820* pArg1)
{
    if (sub_0000000143E31040(pArg1->p2A8, g_000000014B84D358))
        sub_0000000143FFBC40(pArg1, g_000000014B84D358);
}
