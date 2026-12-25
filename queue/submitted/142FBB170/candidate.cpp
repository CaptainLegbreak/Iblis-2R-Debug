// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FBB170;
struct Object_142FBB170
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};

void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0

// 0x0000000142FBB170
void* sub_0000000142FBB170(Object_142FBB170* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->n0C = 0;
    pArg1->n0D = 0;
    pArg1->f10 = 0.0f;
    void* pLocal1 = &pArg1->n18;
    sub_00000001410631B0(pLocal1, 0);
    return pArg1;
}
