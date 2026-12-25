// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F3B90;
struct Object_1419F3B90_1;
struct Object_1419F3B90_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1419F3B90
{
    char _unk0x00[0x10];
    Object_1419F3B90_1* p10;                // 0x10
    void* p18;                              // 0x18
};

// 0x00000001419F3B90
void* sub_00000001419F3B90(Object_1419F3B90* pArg1)
{
    if (pArg1->p18)
        return &pArg1->p10->n01;
    else
        return pArg1->p10;
}
