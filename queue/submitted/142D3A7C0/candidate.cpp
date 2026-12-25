// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D39F50;
struct Object_142D3A7C0;
struct Object_142D3A7C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xC7];
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x44F];
    unsigned char n740;                     // 0x740
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000142D39F50(Object_142D39F50*);   // 0x0000000142D39F50
void sub_0000000142D3A4E0(void*);   // 0x0000000142D3A4E0

// 0x0000000142D3A7C0
void sub_0000000142D3A7C0(Object_142D3A7C0* pArg1)
{
    sub_0000000142D3A4E0(&pArg1->n740);
    sub_0000000142D39F50((Object_142D39F50*)(&pArg1->n2F0));
    FreeBuffer(*(Buffer*)(&pArg1->n228));
    FreeBuffer(*(Buffer*)(&pArg1->n170));
    FreeBuffer(*(Buffer*)(&pArg1->nB8));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
