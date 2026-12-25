// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BC170;
struct Object_1409BC170_1;
struct Object_1409BC170_2;
struct Object_1409BC170_3;
struct Object_1409BC170_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC170_2
{
    void* _unk0x00[3];
};
struct Object_1409BC170_1
{
    void* _unk0x00[6];
};
struct Object_1409BC170
{
    void* _unk0x00[3];
};

void* sub_00000001404E9990(void*);   // 0x00000001404E9990
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945860(void*);   // 0x0000000140945860
void sub_0000000140947C70(void*);   // 0x0000000140947C70
void* sub_00000001409B9260(void*, void*);   // 0x00000001409B9260
void* sub_00000001409BFD30(void*, void*);   // 0x00000001409BFD30
void* sub_00000001409C0510(void*);   // 0x00000001409C0510
void* sub_00000001409C08B0(void*);   // 0x00000001409C08B0
void sub_00000001409C1890(void*, void*, void*, void*, unsigned char);   // 0x00000001409C1890
void* sub_00000001409C2B10(void*, void*);   // 0x00000001409C2B10
void* sub_00000001409C39F0(void*, void*);   // 0x00000001409C39F0
void sub_00000001409CEC90(void*, void*);   // 0x00000001409CEC90

// 0x00000001409BC170
void* sub_00000001409BC170(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC170 tLocal1;
    sub_0000000140945860(&tLocal1);
    Object_1409BC170_1 tLocal2;
    Object_1409BC170_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)428, sub_00000001409B9260(pLocal3, *(void**)sub_00000001409C2B10(&pLocal4, &tLocal1)));
    sub_00000001409C39F0(pArg1, &tLocal1);
    sub_0000000140947C70(&tLocal1);
    return pArg1;
    Object_1409BC170_2 tLocal5;
    sub_0000000140945860(&tLocal5);
    sub_00000001409CEC90(&tLocal5, sub_00000001404E9990(&tLocal1));
    Object_1409BC170_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFD30(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C08B0(&tLocal1);
    void* pLocal15 = sub_00000001409C0510(&tLocal1);
    void* pLocal16;
    sub_00000001409C1890(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C39F0(pArg1, &tLocal5);
    sub_0000000140947C70(&tLocal5);
    sub_0000000140947C70(&tLocal1);
    return pArg1;
}
