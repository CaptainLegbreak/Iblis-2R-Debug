// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145807EB0;
struct Object_145807EB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000145802700(void*);   // 0x0000000145802700
void sub_0000000145802A10(void*);   // 0x0000000145802A10
void sub_0000000145807EA0(void*);   // 0x0000000145807EA0

// 0x0000000145807EB0
void sub_0000000145807EB0(Object_145807EB0* pArg1)
{
    sub_000000014033AB80(&pArg1->n90);
    sub_0000000145802700(&pArg1->n68);
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    FreeBuffer(*(Buffer*)(&pArg1->n10));
    sub_0000000145807EA0(&pArg1->n08);
    sub_0000000145802A10(pArg1);
}
