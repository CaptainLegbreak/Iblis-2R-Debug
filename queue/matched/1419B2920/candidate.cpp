// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2920;
struct Object_1419B2920
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_00000001419B21D0(void*);   // 0x00000001419B21D0

// 0x00000001419B2920
void* sub_00000001419B2920(Object_1419B2920* pArg1, int nArg2)
{
    pArg1->n00 = nArg2;
    sub_00000001419B21D0(&pArg1->n08);
    return pArg1;
}
