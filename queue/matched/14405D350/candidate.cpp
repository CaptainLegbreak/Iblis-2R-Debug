// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405D350;
struct Object_14405D350
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
};

void sub_0000000144031F20(void*);   // 0x0000000144031F20
void sub_000000014405CA10(void*);   // 0x000000014405CA10

// 0x000000014405D350
void sub_000000014405D350(Object_14405D350* pArg1)
{
    sub_0000000144031F20(&pArg1->n90);
    sub_0000000144031F20(&pArg1->n58);
    sub_0000000144031F20(&pArg1->n20);
    sub_000000014405CA10(pArg1);
}
