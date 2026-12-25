// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer_140077640;
struct Object_140CC7020;
struct Object_140CC7020
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
};

void FreeBuffer_140077640(Buffer_140077640*);   // 0x00000001403871F0
void sub_0000000140CC7000(void*);   // 0x0000000140CC7000

// 0x0000000140CC7020
void sub_0000000140CC7020(Object_140CC7020* pArg1)
{
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n88));
    sub_0000000140CC7000(&pArg1->n20);
}
