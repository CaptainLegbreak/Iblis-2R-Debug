// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452DB970;
struct Object_1452DB970
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x47];
    unsigned char n58;                      // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x00000001452DB970
void sub_00000001452DB970(Object_1452DB970* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n58));
    FreeBuffer(*(Buffer*)(&pArg1->n10));
}
