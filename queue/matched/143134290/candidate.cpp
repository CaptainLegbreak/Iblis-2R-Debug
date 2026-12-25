// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC0070;
struct Object_1430C0550_Arg11;
struct Object_143134290;
struct Object_143134290_1;
struct Object_143134290_2;
struct Object_143134290_3;
struct Object_143134290_4;
struct Object_143134290_5;
struct Object_143134290_6;
struct Object_143134290_7;
struct Object_1430C0550_Arg11
{
    char _unk0x00[0x10];
};
struct Object_143134290_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143134290_6
{
    void* _unk0x00[5];
};
struct Object_143134290_5
{
    char _unk0x00[0x10];
};
struct Object_143134290_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143134290_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143134290_2
{
    void* _unk0x00[5];
};
struct Object_143134290_1
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3A7];
    unsigned char n488;                     // 0x488
    char _unk0x489[0x1D4F];
    unsigned char n21D8;                    // 0x21D8
};
struct Object_143134290
{
    char _unk0x00[0x10];
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142BC15C0(void*, void*);   // 0x0000000142BC15C0
void* sub_0000000142CC0070(Object_142CC0070*, void*, float, int);   // 0x0000000142CC0070
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1430C0550_Arg11, unsigned char, unsigned char);   // 0x00000001430C0550

// 0x0000000143134290
void sub_0000000143134290(Object_143134290_1* pArg1, Object_143134290_4* pArg2, int nArg3, int nArg4)
{
    Object_143134290 tLocal1 = {};
    void* pLocal2 = &pArg1->nE0;
    Object_143134290_2 tLocal3;
    Object_143134290_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000142BC15C0(pLocal4, (void*)sub_0000000142CC0070);
    int nLocal6 = sub_0000000141023070(4, 1);
    Object_143134290_3 tLocal7;
    tLocal7.n00 = nArg3;
    tLocal7.n04 = nArg4;
    long long nLocal8 = *(long long*)&tLocal7;
    long long nLocal9 = nLocal8;
    void* pLocal10 = pArg2->p10;
    sub_00000001430C0550(pLocal2, pLocal10, (void*)nLocal9, nLocal6, 9, 12, &pArg1->n21D8, (void*)"Edges", 2, pLocal5, *(Object_1430C0550_Arg11*)(&tLocal1), 1, 0);
    Object_143134290_5 tLocal11 = {};
    void* pLocal12 = &pArg1->n488;
    Object_143134290_6 tLocal13;
    Object_143134290_6* pLocal14 = &tLocal13;
    void* pLocal15 = sub_0000000142BC15C0(pLocal14, (void*)sub_0000000142CC0070);
    int nLocal16 = sub_0000000141023070(4, 1);
    Object_143134290_7 tLocal17;
    tLocal17.n00 = nArg3;
    tLocal17.n04 = nArg4;
    long long nLocal18 = *(long long*)&tLocal17;
    long long nLocal19 = nLocal18;
    void* pLocal20 = pArg2->p10;
    sub_00000001430C0550(pLocal12, pLocal20, (void*)nLocal19, nLocal16, 9, 31, &pArg1->n21D8, (void*)"Blending Weights", 2, pLocal15, *(Object_1430C0550_Arg11*)(&tLocal11), 1, 0);
}
