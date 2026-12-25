// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FF8170;
struct Object_144FF8170_1;
struct Object_144FF8170_1
{
    void* p00;                              // 0x00
    Object_144FF8170* p08;                  // 0x08
};
struct Object_144FF8170
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FC18D0(void*, void*, void*);   // 0x0000000144FC18D0
void* sub_0000000144FF1D40(void*);   // 0x0000000144FF1D40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000145007140(void*, void*);   // 0x0000000145007140
void* sub_00000001450071B0(void*);   // 0x00000001450071B0
void sub_0000000145010FB0(void*);   // 0x0000000145010FB0
void sub_0000000145038270(void*, void*);   // 0x0000000145038270

// 0x0000000144FF8170
void* sub_0000000144FF8170(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(104);
    Object_144FF8170* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1D40(pArg3);
        void* pLocal4 = sub_0000000144FF1D60(pArg2);
        pLocal2 = (Object_144FF8170*)sub_0000000144FC18D0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_144FF8170* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_144FF8170_1 tLocal7;
    sub_00000001450071B0(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145038270(&tLocal7, pLocal6);
    sub_0000000145007140(pArg1, &tLocal7);
    sub_0000000145010FB0(&tLocal7);
    return pArg1;
}
