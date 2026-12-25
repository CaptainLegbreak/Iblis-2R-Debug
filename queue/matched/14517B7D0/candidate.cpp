// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14517B7D0;
struct Object_14517B7D0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x000000014517B7D0
void sub_000000014517B7D0(Object_14517B7D0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    FreeBuffer(*(Buffer*)(&pArg1->n50));
}
