// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B7790;
struct Object_1443B7790
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char an12[1];                  // 0x12
    char _unk0x13[0x7];
    unsigned char an1A[1];                  // 0x1A
};

// 0x00000001443B7790
void sub_00000001443B7790(Object_1443B7790* pArg1)
{
    pArg1->n10 = 1;
    pArg1->n11 = 1;
    pArg1->an12[0] = 1;
    pArg1->an12[1] = 0;
    pArg1->an12[2] = 255;
    pArg1->an12[3] = 255;
    pArg1->an1A[0] = 0;
    pArg1->an1A[1] = 0;
}
