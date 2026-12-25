// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379B630;
struct Object_14379B630_1;
struct Object_14379B630_2;
struct Object_14379B630_3;
struct Object_14379B630_3
{
    void* _unk0x00[8];
};
struct Object_14379B630_2
{
    char _unk0x00[0x40];
};
struct Object_14379B630_1
{
    void* _unk0x00[8];
};
struct Object_14379B630
{
    char _unk0x00[0x40];
};

float bcDeterminant44(void*);   // 0x000000014379B2B0
// iblis: differs this caller does not show the class behind the pointer
void* bcAdjoint(void*, void*);   // 0x000000014379C110
void* sub_000000014379EB70(void*, float, void*);   // 0x000000014379EB70

// 0x000000014379B630
void* bcInverse44(Object_14379B630_2* pArg1, void* pArg2)
{
    float fLocal1 = bcDeterminant44(pArg2);
    Object_14379B630 tLocal2;
    Object_14379B630_1 tLocal3;
    tLocal2 = *(Object_14379B630*)bcAdjoint(&tLocal3, pArg2);
    Object_14379B630_2 tLocal4;
    Object_14379B630_3 tLocal5;
    tLocal4 = *(Object_14379B630_2*)sub_000000014379EB70(&tLocal5, 1.0f / fLocal1, &tLocal2);
    *pArg1 = tLocal4;
    return pArg1;
}
