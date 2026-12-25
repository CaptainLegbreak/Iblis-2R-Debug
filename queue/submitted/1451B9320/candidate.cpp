// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B9320;
struct Object_1451B9320
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void sub_0000000140886980(void*);   // 0x0000000140886980
void sub_00000001451B5890(void*);   // 0x00000001451B5890

// 0x00000001451B9320
void sub_00000001451B9320(Object_1451B9320* pArg1)
{
    sub_00000001451B5890(&pArg1->n90);
    sub_0000000140886980(&pArg1->n90);
}
