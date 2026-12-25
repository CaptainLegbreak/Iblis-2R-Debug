// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403655C0;
struct Object_1403655C0_1;
struct Object_1403655C0_1
{
    char _unk0x00[0x8];
    Object_1403655C0_1** p08;               // 0x08
};
struct Object_1403655C0
{
    Object_1403655C0_1* p00;                // 0x00
    Object_1403655C0_1** p08;               // 0x08
};

// 0x00000001403655C0
void sub_00000001403655C0(Object_1403655C0* pArg1)
{
    if (pArg1->p00)
    {
        *pArg1->p08 = pArg1->p00;
        pArg1->p00->p08 = pArg1->p08;
    }
    pArg1->p08 = nullptr;
    pArg1->p00 = nullptr;
}
