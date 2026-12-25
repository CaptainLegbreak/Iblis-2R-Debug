// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF9000;
struct Object_144FF9000_1;
struct Object_144FF9000_1
{
    void* p00;                              // 0x00
    Object_144FF9000* p08;                  // 0x08
};
struct Object_144FF9000
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1B40(void*, void*, void*);   // 0x0000000144FC1B40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145007A10(void*, void*);   // 0x0000000145007A10
void* sub_0000000145007A80(void*);   // 0x0000000145007A80
void sub_00000001450112B0(void*);   // 0x00000001450112B0
void sub_0000000145038320(void*, void*);   // 0x0000000145038320

// 0x0000000144FF9000
void* sub_0000000144FF9000(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(40);
    Object_144FF9000* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DA0(pArg3);
        void* pLocal4 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF9000*)sub_0000000144FC1B40(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9000* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF9000_1 tLocal7;
    sub_0000000145007A80(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038320(&tLocal7, pLocal6);
    sub_0000000145007A10(pArg1, &tLocal7);
    sub_00000001450112B0(&tLocal7);
    return pArg1;
}
