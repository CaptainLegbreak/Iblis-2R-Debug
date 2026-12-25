// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B170;
struct Object_14113B170_1;
struct Object_14113B170_2;
struct Object_14113B170_3;
struct Object_14113B170_3
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113B170_2
{
    Object_14113B170_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_14113B170_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113B170
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113B170_1* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25;
    short _unk0x26;
    void* _unk0x28[11];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113B170
void sub_000000014113B170(Object_14113B170_3* pArg1, Object_14113B170_2* pArg2)
{
    Object_14113B170 tLocal1;
    tLocal1.n00 = 13;
    tLocal1.p10 = pArg2->p00;
    tLocal1.p08 = pArg2->p00->pD8;
    tLocal1.n18 = pArg2->n08;
    tLocal1.n1C = pArg2->n0C;
    tLocal1.n20 = pArg2->n10;
    tLocal1.n24 = pArg2->n14;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}
