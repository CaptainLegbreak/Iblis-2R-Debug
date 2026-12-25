// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145816140;
struct Object_145816140_1;
struct Object_145816140_1
{
    virtual void Slot0();
    virtual void Slot1(int, float);
};
struct Object_145816140
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    char _unk0x0C[0x8];
    unsigned char n14;                      // 0x14
};

// 0x0000000145816140
unsigned char sub_0000000145816140(Object_145816140* pArg1, Object_145816140_1* pArg2)
{
    if (!pArg1->n14)
        return 0;
    pArg2->Slot1(1, pArg1->f08);
    return 1;
}
