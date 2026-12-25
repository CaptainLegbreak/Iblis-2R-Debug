// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408F4630;
struct Object_1408F4630
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140678E30(void*);   // 0x0000000140678E30

// 0x00000001408F4630
void sub_00000001408F4630(Object_1408F4630* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n10));
    sub_0000000140678E30(&pArg1->n04);
}
