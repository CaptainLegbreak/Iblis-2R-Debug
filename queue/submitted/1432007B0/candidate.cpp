// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432007B0;
struct Object_1432007B0_1;
struct Object_1432007B0_2;
struct Object_1432007B0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
};
struct Object_1432007B0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void** p40;                             // 0x40
    void** p48;                             // 0x48
    char _unk0x50[0x10];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
};
struct Object_1432007B0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x4];
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    short* p18;                             // 0x18
};

// 0x00000001432007B0
void sub_00000001432007B0(Object_1432007B0_1* pArg1)
{
    Object_1432007B0* pLocal1 = (Object_1432007B0*)(&pArg1->n18);
    Object_1432007B0_2* pLocal2 = (Object_1432007B0_2*)(&pArg1->n60);
    pLocal2->p08 = &pLocal1->p08[pLocal1->n02];
    pLocal2->n10 = (long long)pLocal1->n02 + pLocal1->n10;
    pLocal2->p18 = &pLocal1->p18[pLocal1->n00];
    if (pArg1->n14)
    {
        pArg1->p88 = &pArg1->p40[pLocal1->n02];
        pArg1->p90 = &pArg1->p48[pLocal1->n02];
    }
}
