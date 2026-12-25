// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1434FFE80;
struct Object_1434FFE80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
    unsigned char n70;                      // 0x70
};

extern char g_000000014820A9E8[];   // 0x000000014820A9E8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C2E010(void*);   // 0x0000000140C2E010

// 0x00000001434FFE80
void sub_00000001434FFE80(Object_1434FFE80* pArg1)
{
    pArg1->p00 = g_000000014820A9E8;
    sub_0000000140C2E010(&pArg1->n70);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
