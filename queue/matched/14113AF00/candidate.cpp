// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113AF00;
struct Object_14113AF00_1;
struct Object_14113AF00_2;
struct Object_14113AF00_2
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113AF00_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113AF00
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113AF00_1* p10;                // 0x10
    void* _unk0x18[13];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113AF00
void sub_000000014113AF00(Object_14113AF00_2* pArg1, Object_14113AF00_1** pArg2)
{
    Object_14113AF00 tLocal1;
    tLocal1.n00 = 7;
    tLocal1.p10 = *pArg2;
    tLocal1.p08 = (*pArg2)->pD8;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}
