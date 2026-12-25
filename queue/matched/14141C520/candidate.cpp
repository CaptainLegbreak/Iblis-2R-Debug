// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141C520;
struct Object_14141C520_1;
struct Object_14141C520_2;
struct Object_14141C520_3;
struct Object_14141C520_3
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_14141C520_2
{
    char _unk0x00[0x58];
    float f58;                              // 0x58
    void* p5C;                              // 0x5C
    Object_14141C520_3 t64;                 // 0x64
};
#pragma pack(pop)
struct Object_14141C520_1
{
    void* _unk0x00[2];
};
struct Object_14141C520
{
    void* _unk0x00[2];
};

void* sub_000000014101C3E0(void*, int, void*, void*, void*, void*, void*, void*, void*, float);   // 0x000000014101C3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014141C520
void* sub_000000014141C520(Object_14141C520_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14141C520_1* pArg6, Object_14141C520* pArg7, void* pArg8, float fArg9, float fArg10, void* pArg11, Object_14141C520_3* pArg12)
{
    Object_14141C520 tLocal1;
    tLocal1 = *pArg7;
    Object_14141C520_1 tLocal2;
    tLocal2 = *pArg6;
    sub_000000014101C3E0(pArg1, 6, pArg2, pArg3, pArg4, pArg5, &tLocal2, &tLocal1, pArg8, fArg9);
    pArg1->f58 = fArg10;
    pArg1->p5C = pArg11;
    pArg1->t64 = *pArg12;
    return pArg1;
}
