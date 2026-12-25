// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000141644D80(void*, void*);   // 0x0000000141644D80
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0

// 0x0000000141644D00
bool sub_0000000141644D00(void* pArg1)
{
    Buffer tLocal1;
    bool bLocal2 = sub_00000001419A8ED0(sub_000000014033DC20(sub_0000000141644D80(&tLocal1, sub_000000014033DC20(pArg1))));
    FreeBuffer(tLocal1);
    return bLocal2;
}
