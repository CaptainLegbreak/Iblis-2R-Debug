// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_143916D40;
struct Object_143916D40_1;
struct Object_143916D40_2;
struct Object_143916D40_3;
struct Object_143916D40_3
{
    char _unk0x00[0x8];
};
struct Object_143916D40_2
{
    char _unk0x00[0x8];
    Object_143916D40_3* p08;                // 0x08
    Object_143916D40_3* p10;                // 0x10
};
struct Object_143916D40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143916D40
{
    char _unk0x00;
};
struct Object_140590EC0
{
    void* _unk0x00[3];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_000000014387D740(void*, void*);   // 0x000000014387D740
void* sub_000000014387D930(void*, unsigned char, void*);   // 0x000000014387D930
void* sub_0000000143882310(void*, void*, void*, void*);   // 0x0000000143882310
void sub_0000000143918460(void*);   // 0x0000000143918460
void sub_000000014391B130(void*, void*);   // 0x000000014391B130
void* sub_000000014391CFA0(void*);   // 0x000000014391CFA0
void* sub_000000014391CFD0(void*);   // 0x000000014391CFD0
void* sub_00000001439219F0(void*, void*);   // 0x00000001439219F0

// 0x0000000143916D40
void* sub_0000000143916D40(Object_143916D40_1* pArg1, Object_143916D40_2* pArg2)
{
    unsigned char nLocal1;
    Object_143916D40 tLocal2;
    sub_000000014387D930(&pArg1->n00, nLocal1, sub_00000001439219F0(&tLocal2, sub_000000014391CFD0(pArg2)));
    unsigned char nLocal3;
    sub_000000014387D740(&nLocal3, sub_000000014391CFA0(pArg1));
    void* pLocal4 = &nLocal3;
    Object_143916D40_1* pLocal5 = pArg1;
    Object_143916D40_2* pLocal6 = pArg2;
    Object_143916D40_3* pLocal7 = pLocal6->p08;
    Object_143916D40_3* pLocal8 = pLocal6->p10;
    Object_140590EC0 tLocal9;
    sub_0000000140590760(&tLocal9, pLocal4, pLocal5);
    if (pLocal7 != pLocal8)
    {
        sub_000000014391B130(pArg1, (void*)(pLocal8 - pLocal7));
        Object_143916D40_1* pLocal10 = pArg1;
        pLocal5->p10 = sub_0000000143882310(pArg1, pLocal7, pLocal8, pLocal5->p08);
        pLocal10 = nullptr;
        sub_0000000143918460(&pLocal10);
    }
    sub_0000000140592340((void**)(&tLocal9));
    sub_0000000140590EC0(&tLocal9);
    return pArg1;
}
