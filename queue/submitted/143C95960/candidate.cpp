// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C95960;
struct Object_143C95960_1;
struct Object_143C95960_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_143C95960
{
    char _unk0x00[0x208];
};

void* sub_0000000143C95B40(void*, void*, void*, unsigned char);   // 0x0000000143C95B40
void sub_0000000143C95CB0(void*, void*);   // 0x0000000143C95CB0
void* sub_0000000143C96890(void*, void*, void*);   // 0x0000000143C96890
void* sub_0000000143C96910(void*, void*);   // 0x0000000143C96910
void* sub_0000000143C96990(void*, void*);   // 0x0000000143C96990
void* sub_0000000143CA0770(void*, void*, void*, void*);   // 0x0000000143CA0770

// 0x0000000143C95960
void* sub_0000000143C95960(Object_143C95960** pArg1, Object_143C95960* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000143C96990(pArg3, pArg4);
    Object_143C95960_1 tLocal3;
    sub_0000000143CA0770(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000143C96910(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000143C95CB0(&pLocal4, pLocal2);
        sub_0000000143C96890(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143C95B40(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
