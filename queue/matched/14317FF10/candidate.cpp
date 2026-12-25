// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317FF10;
struct Object_14317FF10_1;
struct Object_14317FF10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_14317FF10
{
    char _unk0x00[0x60];
};

void* sub_0000000143180050(void*, void*, void*, unsigned char);   // 0x0000000143180050
void sub_00000001431801B0(void*, void*);   // 0x00000001431801B0
void* sub_00000001431801F0(void*, void*, void*);   // 0x00000001431801F0
void* sub_0000000143180260(void*, void*);   // 0x0000000143180260
void* sub_00000001431802A0(void*, void*);   // 0x00000001431802A0
void* sub_00000001431811D0(void*, void*, void*, void*);   // 0x00000001431811D0

// 0x000000014317FF10
void* sub_000000014317FF10(Object_14317FF10** pArg1, Object_14317FF10* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_00000001431802A0(pArg3, pArg4);
    Object_14317FF10_1 tLocal3;
    sub_00000001431811D0(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000143180260(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_00000001431801B0(&pLocal4, pLocal2);
        sub_00000001431801F0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143180050(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}
