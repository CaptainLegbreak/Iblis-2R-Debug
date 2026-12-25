// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C5E0;
struct Object_14101C5E0_1;
struct Object_14101C5E0_1
{
    void* _unk0x00[2];
};
struct Object_14101C5E0
{
    void* _unk0x00[2];
};

void* sub_000000014101C3E0(void*, int, void*, void*, void*, void*, void*, void*, void*, float);   // 0x000000014101C3E0

// 0x000000014101C5E0
void* sub_000000014101C5E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, float fArg6, Object_14101C5E0_1* pArg7, Object_14101C5E0* pArg8, void* pArg9)
{
    Object_14101C5E0 tLocal1;
    tLocal1 = *pArg8;
    Object_14101C5E0_1 tLocal2;
    tLocal2 = *pArg7;
    sub_000000014101C3E0(pArg1, 3, pArg2, pArg3, pArg4, pArg5, &tLocal2, &tLocal1, pArg9, fArg6);
    return pArg1;
}
