// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F9EFA0;
struct Object_140F9EFA0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140F9EFA0
float sub_0000000140F9EFA0(Object_140F9EFA0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n1D8));
    return sub_00000001415B5CC0(pArg1);
}
