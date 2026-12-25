// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142CA0950;
struct Object_142CA0950
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                      // 0xE0
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0

// 0x0000000142CA0950
void sub_0000000142CA0950(Object_142CA0950* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nE0));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
}
