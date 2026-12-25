// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418B0130;
struct Object_1418B0130_1;
struct Object_1418B0130_2;
struct Object_1418B0130_3;
struct Object_1418B0130_4;
struct Object_1418B0130_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
};
struct Object_1418B0130_3
{
    void* _unk0x00[3];
};
struct Object_1418B0130_2
{
    void* _unk0x00[2];
};
struct Object_1418B0130_1
{
    void* _unk0x00[2];
};
struct Object_1418B0130
{
    void* _unk0x00[2];
};

void* sub_000000014110A000(void*, float, float, float);   // 0x000000014110A000
void sub_00000001418A70A0(void*, void*, void*, unsigned char);   // 0x00000001418A70A0

// 0x00000001418B0130
void sub_00000001418B0130(Object_1418B0130_4* pArg1, void* pArg2)
{
    Object_1418B0130 tLocal1;
    sub_000000014110A000(&tLocal1, 0.1f, 0.5f, 0.1f);
    Object_1418B0130_1 tLocal2;
    sub_000000014110A000(&tLocal2, 0.1f, 0.1f, 0.5f);
    Object_1418B0130_2 tLocal3;
    sub_000000014110A000(&tLocal3, 0.5f, 0.1f, 0.1f);
    Object_1418B0130_3 tLocal4;
    sub_000000014110A000(&tLocal4, 0.5f, 0.1f, 0.5f);
    unsigned char nLocal5 = 0;
    void* pLocal6 = &(&pArg1[0] + 1)->n08;
    sub_00000001418A70A0(pLocal6, pArg2, &tLocal1, nLocal5);
    void* pLocal7 = &(&pArg1[1] + 1)->n08;
    sub_00000001418A70A0(pLocal7, pArg2, &tLocal2, nLocal5);
    void* pLocal8 = &(&pArg1[2] + 1)->n08;
    sub_00000001418A70A0(pLocal8, pArg2, &tLocal3, nLocal5);
    void* pLocal9 = &(&pArg1[3] + 1)->n08;
    sub_00000001418A70A0(pLocal9, pArg2, &tLocal4, nLocal5);
}
