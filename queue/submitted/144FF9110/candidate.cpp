// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF9110;
struct Object_144FF9110_1;
struct Object_144FF9110_1
{
    void* p00;                              // 0x00
    Object_144FF9110* p08;                  // 0x08
};
struct Object_144FF9110
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC35F0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FC35F0
void* sub_0000000144FF1D10(void*);   // 0x0000000144FF1D10
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DC0(void*);   // 0x0000000144FF1DC0
void* sub_0000000144FF1E60(void*);   // 0x0000000144FF1E60
void* sub_0000000145007AC0(void*, void*);   // 0x0000000145007AC0
void* sub_0000000145007B30(void*);   // 0x0000000145007B30
void sub_00000001450112F0(void*);   // 0x00000001450112F0
void sub_0000000145038330(void*, void*);   // 0x0000000145038330

// 0x0000000144FF9110
void* sub_0000000144FF9110(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = operator new(656);
    Object_144FF9110* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140CBA790(pArg8);
        void* pLocal4 = sub_00000001403BE2C0(pArg7);
        void* pLocal5 = sub_0000000144FF1D10(pArg6);
        void* pLocal6 = sub_0000000144FF1D60(pArg5);
        void* pLocal7 = sub_0000000144FF1DC0(pArg4);
        void* pLocal8 = sub_0000000144FF1D30(pArg3);
        void* pLocal9 = sub_0000000144FF1E60(pArg2);
        pLocal2 = (Object_144FF9110*)sub_0000000144FC35F0(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF9110* pLocal10 = pLocal2;
    void* pLocal11 = &pLocal10->n10;
    Object_144FF9110_1 tLocal12;
    sub_0000000145007B30(&tLocal12);
    tLocal12.p00 = pLocal11;
    tLocal12.p08 = pLocal10;
    sub_0000000145038330(&tLocal12, pLocal11);
    sub_0000000145007AC0(pArg1, &tLocal12);
    sub_00000001450112F0(&tLocal12);
    return pArg1;
}
