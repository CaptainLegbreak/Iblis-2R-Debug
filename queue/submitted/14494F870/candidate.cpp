// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14494F870;
struct Object_14494F870
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014494F8F0(void*);   // 0x000000014494F8F0

// 0x000000014494F870
void sub_000000014494F870(Object_14494F870* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nB0));
    sub_000000014494F8F0(pArg1);
}
