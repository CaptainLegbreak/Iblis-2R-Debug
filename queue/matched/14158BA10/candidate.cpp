// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14158BA10;
struct Object_14158BA10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

bool sub_0000000141589690(void*);   // 0x0000000141589690
bool sub_000000014158A8F0(void*, float);   // 0x000000014158A8F0

// 0x000000014158BA10
bool sub_000000014158BA10(Object_14158BA10* pArg1, float fArg2)
{
    if (pArg1->f08 == fArg2)
        return true;
    if (pArg1->f00 > fArg2 || fArg2 > pArg1->f04)
        return false;
    pArg1->f08 = fArg2;
    if (sub_0000000141589690(&pArg1->n10))
    {
        void* pLocal1 = &pArg1->n10;
        return sub_000000014158A8F0(pLocal1, fArg2);
    }
    return true;
}
