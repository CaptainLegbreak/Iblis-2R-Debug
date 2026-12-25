// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF6F00;
struct Object_144FF6F00_1;
struct Object_144FF6F00_1
{
    void* p00;                              // 0x00
    Object_144FF6F00* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_144FF6F00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC1980(void*, void*, void*, void*);   // 0x0000000144FC1980
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DE0(void*);   // 0x0000000144FF1DE0
void* sub_0000000145006560(void*, void*);   // 0x0000000145006560
void* sub_00000001450065D0(void*);   // 0x00000001450065D0
void sub_0000000145010B70(void*);   // 0x0000000145010B70
void sub_0000000145038180(void*, void*);   // 0x0000000145038180

// 0x0000000144FF6F00
void* sub_0000000144FF6F00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(512);
    Object_144FF6F00* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DE0(pArg4);
        void* pLocal4 = sub_0000000144FF1D80(pArg3);
        void* pLocal5 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF6F00*)sub_0000000144FC1980(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF6F00* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_144FF6F00_1 tLocal8;
    sub_00000001450065D0(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000145038180(&tLocal8, pLocal7);
    sub_0000000145006560(pArg1, &tLocal8);
    sub_0000000145010B70(&tLocal8);
    return pArg1;
}
