// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBB740;
struct Object_142FBB740_1;
struct Object_142FBB740_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_142FBB740
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_00000001410687F0(void*, void*);   // 0x00000001410687F0

// 0x0000000142FBB740
void* sub_0000000142FBB740(Object_142FBB740* pArg1, Object_142FBB740_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->f04 = pArg2->f04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n0D = pArg2->n0D;
    pArg1->f10 = pArg2->f10;
    sub_00000001410687F0(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
