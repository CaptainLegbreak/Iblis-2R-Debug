// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC8540;
struct Object_140FC8540
{
    char _unk0x00[0x20038];
    int n20038;                             // 0x20038
    char _unk0x2003C[0x203A4];
    unsigned char n403E0;                   // 0x403E0
};

// 0x0000000140FC8540
void sub_0000000140FC8540(Object_140FC8540* pArg1, unsigned char nArg2)
{
    if (pArg1->n20038 == 2 || !nArg2)
        pArg1->n403E0 = nArg2;
}
