// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451ED2F0;
struct Object_1451ED2F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_00000001451ED180(void*);   // 0x00000001451ED180

// 0x00000001451ED2F0
void sub_00000001451ED2F0(Object_1451ED2F0* pArg1)
{
    sub_0000000140386DF0(&pArg1->nA0);
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    sub_00000001451ED180(&pArg1->n00);
}
