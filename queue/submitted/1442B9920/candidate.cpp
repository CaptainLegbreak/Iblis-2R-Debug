// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B9920;
struct Object_1442B9920_1;
struct Object_1442B9920_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};
struct Object_1442B9920
{
    char _unk0x00[0x100];
    unsigned char an100[1];                 // 0x100
    char _unk0x101[0x3F];
    unsigned char an140[1];                 // 0x140
    char _unk0x141[0x3F];
    short an180[1];                         // 0x180
    char _unk0x182[0x31E];
    short an4A0[1];                         // 0x4A0
    char _unk0x4A2[0x31E];
    unsigned char an7C0[1];                 // 0x7C0
    char _unk0x7C1[0x9F];
    Object_1442B9920_1 at860[1];            // 0x860
};

// 0x00000001442B9920
void sub_00000001442B9920(Object_1442B9920* pArg1)
{
    int nLocal1 = 0;
    int nLocal2;
    for (; nLocal1 < 4; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 4; ++nLocal2)
        {
            pArg1->at860[nLocal2 + nLocal1 * 4].n10 = (long long)pArg1 + (long long)((nLocal1 << 2) * 16) + (long long)(nLocal2 << 2);
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            pArg1->at860[nLocal2 + nLocal1 * 2 + 16].n10 = (long long)(&pArg1->an100[nLocal1 << 2 << 3]) + (long long)(nLocal2 << 2);
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            pArg1->at860[nLocal2 + nLocal1 * 2 + 20].n10 = (long long)(&pArg1->an140[nLocal1 << 2 << 3]) + (long long)(nLocal2 << 2);
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 25; ++nLocal1)
    {
        pArg1->at860[nLocal1].p00 = &pArg1->an180[nLocal1 * 16];
        pArg1->at860[nLocal1].p08 = &pArg1->an4A0[nLocal1 * 16];
        pArg1->at860[nLocal1].p28 = &pArg1->an7C0[nLocal1];
    }
}
