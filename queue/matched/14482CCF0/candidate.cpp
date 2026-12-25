// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14482CCF0;
struct Object_14482CCF0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014482CC40(void*);   // 0x000000014482CC40

// 0x000000014482CCF0
void sub_000000014482CCF0(Object_14482CCF0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n60));
    sub_000000014482CC40(pArg1);
}
