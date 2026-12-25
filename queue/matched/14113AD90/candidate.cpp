// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113AD90;
struct Object_14113AD90_1;
struct Object_14113AD90_2;
struct Object_14113AD90_3;
struct Object_14113AD90_3
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113AD90_2
{
    Object_14113AD90_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14113AD90_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113AD90
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113AD90_1* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* _unk0x20[12];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113AD90
void sub_000000014113AD90(Object_14113AD90_3* pArg1, Object_14113AD90_2* pArg2)
{
    Object_14113AD90 tLocal1;
    tLocal1.n00 = 4;
    tLocal1.p10 = pArg2->p00;
    tLocal1.p08 = pArg2->p00->pD8;
    tLocal1.n1C = pArg2->n0C;
    tLocal1.n18 = pArg2->n08;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}
