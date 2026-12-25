// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D2460;
struct Object_1429D2460_1;
struct Object_1429D2460_2;
struct Object_1429D2460_3;
struct Object_1429D2460_3
{
    char _unk0x00[0x44];
    float f44;                              // 0x44
};
struct Object_1429D2460_2
{
    char _unk0x00[0x2];
};
struct Object_1429D2460_1
{
    char _unk0x00[0x90];
};
struct Object_1429D2460
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    void* p38;                              // 0x38
    char _unk0x40[0x14];
    short n54;                              // 0x54
    char ac56[1];                           // 0x56
    char _unk0x57[0x31];
};

void* sub_00000001429D1C50(void*);   // 0x00000001429D1C50
void* sub_00000001429D2AF0(void*, void*, float, void*, void*);   // 0x00000001429D2AF0
void* sub_00000001429D3210(void*);   // 0x00000001429D3210
void* sub_00000001429E7020();   // 0x00000001429E7020
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0

// 0x00000001429D2460
void* sub_00000001429D2460(void* pArg1, Object_1429D2460* pArg2)
{
    Object_1429D2460* pLocal1;
    if (pArg2)
    {
        Object_1429D2460 tLocal2;
        tLocal2 = *pArg2;
        pLocal1 = &tLocal2;
    }
    else
    {
        Object_1429D2460_1 tLocal3;
        pLocal1 = (Object_1429D2460*)sub_00000001429D1C50(&tLocal3);
    }
    Object_1429D2460* pLocal4 = pLocal1;
    Object_1429D2460 tLocal5;
    tLocal5 = *pLocal4;
    if (!pArg2)
    {
        tLocal5.n1C = 1;
        tLocal5.n18 = tLocal5.n1C;
        tLocal5.n20 = 1;
    }
    if (0.0f >= tLocal5.f14)
        tLocal5.f14 = 13.0f;
    Object_1429D2460_2 tLocal6;
    if (!tLocal5.ac56[0])
        sub_0000000142A0F8C0(&tLocal5.ac56, (void*)40, (void*)"ProggyClean.ttf, %dpx", (int)tLocal5.f14);
    tLocal5.n54 = 133;
    void* pLocal7 = sub_00000001429E7020();
    void* pLocal8 = tLocal5.p38 ? tLocal5.p38 : sub_00000001429D3210(pArg1);
    Object_1429D2460_3* pLocal9 = (Object_1429D2460_3*)sub_00000001429D2AF0(pArg1, pLocal7, tLocal5.f14, &tLocal5, pLocal8);
    pLocal9->f44 = 1.0f;
    return pLocal9;
}
