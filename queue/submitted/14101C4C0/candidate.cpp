// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C4C0;
struct Object_14101C4C0_1;
struct Object_14101C4C0_2;
struct Object_14101C4C0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
};
struct Object_14101C4C0_1
{
    void* _unk0x00[2];
};
struct Object_14101C4C0
{
    void* _unk0x00[2];
};

void* sub_000000014101C3E0(void*, int, void*, void*, void*, void*, void*, void*, void*, float);   // 0x000000014101C3E0

// 0x000000014101C4C0
void* sub_000000014101C4C0(Object_14101C4C0_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14101C4C0_1* pArg6, Object_14101C4C0* pArg7, void* pArg8, float fArg9, unsigned char nArg10, unsigned char nArg11)
{
    Object_14101C4C0 tLocal1;
    tLocal1 = *pArg7;
    Object_14101C4C0_1 tLocal2;
    tLocal2 = *pArg6;
    sub_000000014101C3E0(pArg1, 0, pArg2, pArg3, pArg4, pArg5, &tLocal2, &tLocal1, pArg8, fArg9);
    pArg1->n58 = nArg10;
    pArg1->n59 = nArg11;
    return pArg1;
}
