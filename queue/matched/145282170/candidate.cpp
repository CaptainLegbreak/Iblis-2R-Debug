// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145282170;
struct Object_145282170
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xFF];
    unsigned char n1A0;                     // 0x1A0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145281970(void*);   // 0x0000000145281970
void sub_0000000145281F70(void*);   // 0x0000000145281F70
void sub_0000000145282050(void*);   // 0x0000000145282050
void sub_0000000145282100(void*);   // 0x0000000145282100

// 0x0000000145282170
void sub_0000000145282170(Object_145282170* pArg1)
{
    sub_0000000145282050(&pArg1->n1A0);
    sub_0000000145282100(&pArg1->nA0);
    sub_0000000145281970(&pArg1->n68);
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    FreeBuffer(*(Buffer*)(&pArg1->n10));
    sub_0000000145281F70(pArg1);
}
