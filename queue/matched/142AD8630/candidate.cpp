// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142AD8630;
struct Object_142AD8630
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x27];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    unsigned char n1B0;                     // 0x1B0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x0000000142AD8630
void sub_0000000142AD8630(Object_142AD8630* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n1B0));
    FreeBuffer(*(Buffer*)(&pArg1->n188));
    FreeBuffer(*(Buffer*)(&pArg1->n160));
    FreeBuffer(*(Buffer*)(&pArg1->n138));
    FreeBuffer(*(Buffer*)(&pArg1->n110));
}
