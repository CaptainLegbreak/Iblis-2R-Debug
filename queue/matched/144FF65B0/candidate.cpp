// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF65B0;
struct Object_144FF65B0_1;
struct Object_144FF65B0_1
{
    void* p00;                              // 0x00
    Object_144FF65B0* p08;                  // 0x08
};
struct Object_144FF65B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC2FA0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FC2FA0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D40(void*);   // 0x0000000144FF1D40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_0000000145006000(void*, void*);   // 0x0000000145006000
void* sub_0000000145006070(void*);   // 0x0000000145006070
void sub_00000001450109B0(void*);   // 0x00000001450109B0
void sub_0000000145038110(void*, void*);   // 0x0000000145038110

// 0x0000000144FF65B0
void* sub_0000000144FF65B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    void* pLocal1 = operator new(256);
    Object_144FF65B0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1E80(pArg9);
        void* pLocal4 = sub_0000000144FF1C60(pArg8);
        void* pLocal5 = sub_0000000144FF1D60(pArg7);
        void* pLocal6 = sub_0000000144FF1D80(pArg6);
        void* pLocal7 = sub_0000000144FF1D40(pArg5);
        void* pLocal8 = sub_0000000144FF1CA0(pArg4);
        void* pLocal9 = sub_0000000144FF1C80(pArg3);
        void* pLocal10 = sub_0000000144FF1E40(pArg2);
        pLocal2 = (Object_144FF65B0*)sub_0000000144FC2FA0(pLocal1, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF65B0* pLocal11 = pLocal2;
    void* pLocal12 = &pLocal11->n10;
    Object_144FF65B0_1 tLocal13;
    sub_0000000145006070(&tLocal13);
    tLocal13.p00 = pLocal12;
    tLocal13.p08 = pLocal11;
    sub_0000000145038110(&tLocal13, pLocal12);
    sub_0000000145006000(pArg1, &tLocal13);
    sub_00000001450109B0(&tLocal13);
    return pArg1;
}
