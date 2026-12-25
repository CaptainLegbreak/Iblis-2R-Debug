// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141510870;
struct Object_141510870_1;
struct Object_141510870_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* _unk0x20[1];
};
struct Object_141510870
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001415394E0(void*);   // 0x00000001415394E0
void* sub_000000014153D6C0(void*, void*);   // 0x000000014153D6C0

// 0x0000000141510870
void* sub_0000000141510870(Object_141510870* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141510870_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.f04 = 0.5f;
    tLocal2.f08 = 5e+01f;
    tLocal2.n0C = 8;
    tLocal2.n10 = 3;
    tLocal2.p18 = nullptr;
    sub_000000014153D6C0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001415394E0(&pArg1->n48);
}
