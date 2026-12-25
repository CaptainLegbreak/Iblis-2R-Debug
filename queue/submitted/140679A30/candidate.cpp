// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140679A30;
struct Object_140679A30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                      // 0xA8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140366F60(void*);   // 0x0000000140366F60
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_0000000140865E30(void*);   // 0x0000000140865E30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140679A30
void sub_0000000140679A30(Object_140679A30* pArg1)
{
    sub_0000000140865E30(pArg1);
    FreeBuffer(*(Buffer*)(&pArg1->nA8));
    sub_0000000140366F60(&pArg1->n60);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_0000000140678E30(&pArg1->n00);
}
