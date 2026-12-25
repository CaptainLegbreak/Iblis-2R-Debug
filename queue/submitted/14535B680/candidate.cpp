// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14535B680;
struct Object_14535B680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014535B580(void*);   // 0x000000014535B580

// 0x000000014535B680
void sub_000000014535B680(Object_14535B680* pArg1)
{
    sub_000000014535B580(&pArg1->nC0);
    sub_00000001403871B0(&pArg1->nA8);
    sub_00000001403871B0(&pArg1->n90);
    sub_00000001403871B0(&pArg1->n78);
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
