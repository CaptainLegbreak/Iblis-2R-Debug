// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405024B0;
struct Object_1405024B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

void* sub_0000000140502720(void*, void*, void*, unsigned char);   // 0x0000000140502720
void sub_0000000140502B10(void*, void*);   // 0x0000000140502B10
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_0000000140509600(void*, void*, void*, void*);   // 0x0000000140509600

// 0x00000001405024B0
void* sub_00000001405024B0(long long* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = nArg2 - *pArg1;
    void* pLocal2 = sub_0000000140503460(pArg3, pArg4);
    Object_1405024B0 tLocal3;
    sub_0000000140509600(pArg1, &tLocal3, (void*)nArg2, pLocal2);
    pLocal2 = sub_0000000140503460(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140502B10(&pLocal4, pLocal2);
        sub_00000001405032F0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140502720(pArg3, pArg4, tLocal3.p08, nLocal5);
    return (void*)(*pArg1 + nLocal1);
}
