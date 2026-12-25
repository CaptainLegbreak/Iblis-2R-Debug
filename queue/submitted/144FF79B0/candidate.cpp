// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF79B0;
struct Object_144FF79B0_1;
struct Object_144FF79B0_1
{
    void* p00;                              // 0x00
    Object_144FF79B0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144FF79B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC2ED0(void*, void*, void*, void*);   // 0x0000000144FC2ED0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000145006D20(void*, void*);   // 0x0000000145006D20
void* sub_0000000145006D90(void*);   // 0x0000000145006D90
void sub_0000000145010E30(void*);   // 0x0000000145010E30
void sub_0000000145038210(void*, void*);   // 0x0000000145038210

// 0x0000000144FF79B0
void* sub_0000000144FF79B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(224);
    Object_144FF79B0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1CA0(pArg4);
        void* pLocal4 = sub_0000000144FF1C80(pArg3);
        void* pLocal5 = sub_0000000144FF1E40(pArg2);
        pLocal2 = (Object_144FF79B0*)sub_0000000144FC2ED0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF79B0* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_144FF79B0_1 tLocal8;
    sub_0000000145006D90(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000145038210(&tLocal8, pLocal7);
    sub_0000000145006D20(pArg1, &tLocal8);
    sub_0000000145010E30(&tLocal8);
    return pArg1;
}
