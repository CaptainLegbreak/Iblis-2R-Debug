// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127C90;
struct Object_145127C90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014938FE50[];   // 0x000000014938FE50
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145127D20(void*);   // 0x0000000145127D20

// 0x0000000145127C90
void sub_0000000145127C90(Object_145127C90* pArg1)
{
    pArg1->p00 = g_000000014938FE50;
    sub_0000000145127D20(pArg1);
    FreeBuffer(*(Buffer*)(&pArg1->n10));
}
