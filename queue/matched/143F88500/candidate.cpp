// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F88500;
struct Object_143F88500
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x11F];
    unsigned char n288;                     // 0x288
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000143F88500
float sub_0000000143F88500(Object_143F88500* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n288));
    FreeBuffer(*(Buffer*)(&pArg1->n168));
    return sub_00000001415B5CC0(pArg1);
}
