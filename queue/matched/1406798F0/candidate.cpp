// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1406798F0;
struct Object_1406798F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140678870(void*);   // 0x0000000140678870
void sub_0000000140679150(void*);   // 0x0000000140679150
void sub_0000000140679730(void*);   // 0x0000000140679730

// 0x00000001406798F0
void sub_00000001406798F0(Object_1406798F0* pArg1)
{
    sub_0000000140679150(&pArg1->nD0);
    sub_0000000140679730(&pArg1->nB8);
    FreeBuffer(*(Buffer*)(&pArg1->n90));
    sub_0000000140678870(&pArg1->n10);
}
