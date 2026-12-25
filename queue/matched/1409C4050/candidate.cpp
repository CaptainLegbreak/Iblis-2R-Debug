// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1409C4050;
struct Object_1409C4050
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010

// 0x00000001409C4050
void sub_00000001409C4050(Object_1409C4050* pArg1)
{
    ReleaseBuffer(*(Buffer*)(&pArg1->nC0));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
