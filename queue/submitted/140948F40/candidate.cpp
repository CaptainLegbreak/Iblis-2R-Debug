// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer_140077640;
struct Object_140948F40;
struct Object_140948F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void FreeBuffer_140077640(Buffer_140077640*);   // 0x00000001403871F0
void sub_00000001403873D0(void*);   // 0x00000001403873D0

// 0x0000000140948F40
void sub_0000000140948F40(Object_140948F40* pArg1)
{
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n18));
    sub_00000001403873D0(&pArg1->n00);
}
