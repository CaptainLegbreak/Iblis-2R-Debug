// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417324B0;
struct Object_1417324B0_1;
struct Object_1417324B0_1
{
    void* _unk0x00[3];
};
struct Object_1417324B0
{
    char _unk0x00[0xC];
};

void* sub_00000001412655C0(void*);   // 0x00000001412655C0
void sub_000000014172AFB0(void*, void*);   // 0x000000014172AFB0
void* sub_0000000141731400(void*);   // 0x0000000141731400
void* sub_0000000141778F80(void*, void*, void*);   // 0x0000000141778F80
void sub_000000014177F800(void*);   // 0x000000014177F800
void* sub_000000014178BDD0(void*);   // 0x000000014178BDD0

// 0x00000001417324B0
void* sub_00000001417324B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417324B0* pLocal1 = (Object_1417324B0*)sub_0000000141731400(&pArg1);
    Object_1417324B0* pLocal2 = (Object_1417324B0*)sub_0000000141731400(&pArg2);
    Object_1417324B0_1 tLocal3;
    sub_0000000141778F80(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172AFB0(&tLocal3, sub_00000001412655C0(pLocal1));
    }
    void* pLocal4 = sub_000000014178BDD0(&tLocal3);
    sub_000000014177F800(&tLocal3);
    return pLocal4;
}
