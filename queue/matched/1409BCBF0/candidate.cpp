// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BCBF0;
struct Object_1409BCBF0_1;
struct Object_1409BCBF0_2;
struct Object_1409BCBF0_3;
struct Object_1409BCBF0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BCBF0_2
{
    void* _unk0x00[3];
};
struct Object_1409BCBF0_1
{
    void* _unk0x00[6];
};
struct Object_1409BCBF0
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_00000001409465B0(void*);   // 0x00000001409465B0
void sub_00000001409483D0(void*);   // 0x00000001409483D0
void* sub_00000001409B8C60(void*, void*);   // 0x00000001409B8C60
void* sub_00000001409BFDF0(void*, void*);   // 0x00000001409BFDF0
void* sub_00000001409C0590(void*);   // 0x00000001409C0590
void* sub_00000001409C0930(void*);   // 0x00000001409C0930
void sub_00000001409C1C70(void*, void*, void*, void*, unsigned char);   // 0x00000001409C1C70
void* sub_00000001409C1F90(void*, void*);   // 0x00000001409C1F90
void* sub_00000001409C3BA0(void*, void*);   // 0x00000001409C3BA0
void sub_00000001409CF110(void*, void*);   // 0x00000001409CF110
void* sub_00000001409D12F0(void*);   // 0x00000001409D12F0

// 0x00000001409BCBF0
void* sub_00000001409BCBF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BCBF0 tLocal1;
    sub_00000001409465B0(&tLocal1);
    Object_1409BCBF0_1 tLocal2;
    Object_1409BCBF0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)96, sub_00000001409B8C60(pLocal3, *(void**)sub_00000001409C1F90(&pLocal4, &tLocal1)));
    sub_00000001409C3BA0(pArg1, &tLocal1);
    sub_00000001409483D0(&tLocal1);
    return pArg1;
    Object_1409BCBF0_2 tLocal5;
    sub_00000001409465B0(&tLocal5);
    sub_00000001409CF110(&tLocal5, sub_00000001409D12F0(&tLocal1));
    Object_1409BCBF0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFDF0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0930(&tLocal1);
    void* pLocal15 = sub_00000001409C0590(&tLocal1);
    void* pLocal16;
    sub_00000001409C1C70(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3BA0(pArg1, &tLocal5);
    sub_00000001409483D0(&tLocal5);
    sub_00000001409483D0(&tLocal1);
    return pArg1;
}
