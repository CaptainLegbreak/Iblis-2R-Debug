// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA1400;
struct Object_143FA1400_1;
struct Object_143FA1400_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_143FA1400
{
    char _unk0x00[0x1E8];
};

void* sub_0000000143EEBFE0(void*, void*);   // 0x0000000143EEBFE0
void* sub_0000000143FA1780(void*, void*, void*, unsigned char);   // 0x0000000143FA1780
void sub_0000000143FA1C80(void*, void*);   // 0x0000000143FA1C80
void* sub_0000000143FA25E0(void*, void*, void*);   // 0x0000000143FA25E0
void* sub_0000000143FA2710(void*, void*);   // 0x0000000143FA2710
void* sub_0000000143FA9F80(void*, void*, void*, void*);   // 0x0000000143FA9F80

// 0x0000000143FA1400
void* sub_0000000143FA1400(Object_143FA1400** pArg1, Object_143FA1400* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000143FA2710(pArg3, pArg4);
    Object_143FA1400_1 tLocal3;
    sub_0000000143FA9F80(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000143EEBFE0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000143FA1C80(&pLocal4, pLocal2);
        sub_0000000143FA25E0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143FA1780(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
