// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B390;
struct Object_14113B390_1;
struct Object_14113B390_1
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113B390
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[12];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113B390
void sub_000000014113B390(Object_14113B390_1* pArg1, void** pArg2)
{
    Object_14113B390 tLocal1;
    tLocal1.n00 = 16;
    tLocal1.p10 = nullptr;
    tLocal1.p08 = nullptr;
    tLocal1.p18 = *pArg2;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}
