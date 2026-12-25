// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C3E0;
struct Object_14101C3E0_1;
struct Object_14101C3E0_2;
struct Object_14141C250;
struct Object_14141C250
{
    char _unk0x00[0x10];
};
struct Object_14101C3E0_2
{
    void* _unk0x00[2];
};
struct Object_14101C3E0_1
{
    void* _unk0x00[2];
};
struct Object_14101C3E0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    Object_14141C250 t70;                   // 0x70
};

void* sub_000000014101C3E0(Object_14101C3E0*, int, void*, void*, void*, void*, Object_14101C3E0_1*, Object_14101C3E0_2*, void*, float);   // 0x000000014101C3E0

// 0x000000014141C250
void* sub_000000014141C250(Object_14101C3E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14101C3E0_1* pArg6, Object_14101C3E0_2* pArg7, void* pArg8, float fArg9, void* pArg10, void* pArg11, void* pArg12, Object_14141C250* pArg13)
{
    Object_14101C3E0_2 tLocal1;
    tLocal1 = *pArg7;
    Object_14101C3E0_1 tLocal2;
    tLocal2 = *pArg6;
    sub_000000014101C3E0(pArg1, 4, pArg2, pArg3, pArg4, pArg5, &tLocal2, &tLocal1, pArg8, fArg9);
    pArg1->p58 = pArg10;
    pArg1->p60 = pArg11;
    pArg1->p68 = pArg12;
    pArg1->t70 = *pArg13;
    return pArg1;
}
