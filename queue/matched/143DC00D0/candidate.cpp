// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC00D0;
struct Object_143DC00D0_1;
struct Object_143DC00D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_143DC00D0
{
    char _unk0x00[0x1D8];
};

void* sub_0000000143DC0210(void*, void*, void*, unsigned char);   // 0x0000000143DC0210
void sub_0000000143DC0420(void*, void*);   // 0x0000000143DC0420
void* sub_0000000143DC0CF0(void*, void*, void*);   // 0x0000000143DC0CF0
void* sub_0000000143DC0D70(void*, void*);   // 0x0000000143DC0D70
void* sub_0000000143DC4290(void*, void*, void*, void*);   // 0x0000000143DC4290

// 0x0000000143DC00D0
void* sub_0000000143DC00D0(Object_143DC00D0** pArg1, Object_143DC00D0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000143DC0D70(pArg3, pArg4);
    Object_143DC00D0_1 tLocal3;
    sub_0000000143DC4290(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000143DC0D70(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000143DC0420(&pLocal4, pLocal2);
        sub_0000000143DC0CF0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143DC0210(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
