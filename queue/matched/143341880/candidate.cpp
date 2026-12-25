// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143341880;
struct Object_143341880_1;
struct Object_143341880_1
{
    char _unk0x00[0x8];
    Object_143341880* p08;                  // 0x08
    Object_143341880* p10;                  // 0x10
};
struct Object_143341880
{
    Object_143341880* p00;                  // 0x00
};

// 0x0000000143341880
void sub_0000000143341880(Object_143341880_1* pArg1)
{
    Object_143341880* pLocal1;
    while (pLocal1 = pArg1->p10)
    {
        pArg1->p10 = pLocal1->p00;
        pLocal1->p00 = pArg1->p08;
        pArg1->p08 = pLocal1;
    }
}
