// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E02D30;
struct Object_143E02D30
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3F];
    unsigned char nA0;                      // 0xA0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140F822F0(void*);   // 0x0000000140F822F0

// 0x0000000143E02D30
void sub_0000000143E02D30(Object_143E02D30* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nA0));
    FreeBuffer(*(Buffer*)(&pArg1->n60));
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    sub_0000000140F822F0(pArg1);
}
