// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B520;
struct Object_14113B520_1;
struct Object_14113B520_2;
struct Object_14113B520_3;
struct Object_14113B520_4;
struct Object_14113B520_4
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113B520_3
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_14113B520_2
{
    Object_14113B520_1* p00;                // 0x00
    Object_14113B520_3* p08;                // 0x08
};
struct Object_14113B520_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113B520
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113B520_1* p10;                // 0x10
    Object_14113B520_3* p18;                // 0x18
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[11];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113B520
void sub_000000014113B520(Object_14113B520_4* pArg1, Object_14113B520_2* pArg2)
{
    Object_14113B520 tLocal1;
    tLocal1.n00 = 10;
    tLocal1.p10 = pArg2->p00;
    tLocal1.p08 = pArg2->p00->pD8;
    tLocal1.p18 = pArg2->p08;
    tLocal1.n20 = pArg2->p08->nA8;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}
