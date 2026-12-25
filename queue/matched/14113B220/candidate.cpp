// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B220;
struct Object_14113B220_1;
struct Object_14113B220_2;
struct Object_14113B220_3;
struct Object_14113B220_3
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113B220_2
{
    Object_14113B220_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14113B220_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113B220
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113B220_1* p10;                // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[12];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113B220
void sub_000000014113B220(Object_14113B220_3* pArg1, Object_14113B220_2* pArg2)
{
    Object_14113B220 tLocal1;
    tLocal1.n00 = 14;
    tLocal1.p10 = pArg2->p00;
    tLocal1.p08 = pArg2->p00->pD8;
    tLocal1.n18 = pArg2->n08;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}
