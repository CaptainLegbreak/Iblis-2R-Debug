// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415B0190;
struct Object_1415B0190
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};

extern char g_0000000145FA1010[];   // 0x0000000145FA1010
extern void* g_000000014ABD04C8;   // 0x000000014ABD04C8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415B3B60(void*);   // 0x00000001415B3B60

// 0x00000001415B0190
void sub_00000001415B0190(void* pArg1)
{
    ((Object_1415B0190*)pArg1)->p00 = g_0000000145FA1010;
    if (g_000000014ABD04C8 == pArg1)
        g_000000014ABD04C8 = nullptr;
    sub_00000001415B3B60(&((Object_1415B0190*)pArg1)->n58);
    FreeBuffer(*(Buffer*)(&((Object_1415B0190*)pArg1)->n08));
}
