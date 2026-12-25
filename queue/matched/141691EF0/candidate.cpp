// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141691EF0;
struct Object_141691EF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140DA5310(void*);   // 0x0000000140DA5310

// 0x0000000141691EF0
void sub_0000000141691EF0(Object_141691EF0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    sub_0000000140DA5310(&pArg1->n30);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
