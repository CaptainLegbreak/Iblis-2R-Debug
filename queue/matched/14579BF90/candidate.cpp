// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14579BF90;
struct Object_14579BF90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};

void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x000000014579BF90
void sub_000000014579BF90(Object_14579BF90* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n120));
    FreeBuffer(*(Buffer*)(&pArg1->nF8));
    FreeBuffer(*(Buffer*)(&pArg1->nD0));
    FreeBuffer(*(Buffer*)(&pArg1->nA8));
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    FreeBuffer(*(Buffer*)(&pArg1->n58));
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
