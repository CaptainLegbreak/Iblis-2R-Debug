// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BC910;
struct Object_1409BC910_1;
struct Object_1409BC910_2;
struct Object_1409BC910_3;
struct Object_1409BC910_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC910_2
{
    void* _unk0x00[3];
};
struct Object_1409BC910_1
{
    void* _unk0x00[6];
};
struct Object_1409BC910
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945FE0(void*);   // 0x0000000140945FE0
void sub_0000000140948010(void*);   // 0x0000000140948010
void* sub_00000001409B9150(void*, void*);   // 0x00000001409B9150
void* sub_00000001409BFDC0(void*, void*);   // 0x00000001409BFDC0
void* sub_00000001409C0570(void*);   // 0x00000001409C0570
void* sub_00000001409C0910(void*);   // 0x00000001409C0910
void sub_00000001409C1B60(void*, void*, void*, void*, unsigned char);   // 0x00000001409C1B60
void* sub_00000001409C2880(void*, void*);   // 0x00000001409C2880
void* sub_00000001409C3B10(void*, void*);   // 0x00000001409C3B10
void* sub_00000001409C3B70(void*);   // 0x00000001409C3B70
void sub_00000001409C4580(void*);   // 0x00000001409C4580
void sub_00000001409CEF90(void*, void*);   // 0x00000001409CEF90
void* sub_00000001409D12D0(void*);   // 0x00000001409D12D0

// 0x00000001409BC910
void* sub_00000001409BC910(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC910 tLocal1;
    sub_00000001409C3B70(&tLocal1);
    Object_1409BC910_1 tLocal2;
    Object_1409BC910_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)344, sub_00000001409B9150(pLocal3, *(void**)sub_00000001409C2880(&pLocal4, &tLocal1)));
    Object_1409BC910_2 tLocal5;
    sub_0000000140945FE0(&tLocal5);
    sub_00000001409CEF90(&tLocal5, sub_00000001409D12D0(&tLocal1));
    Object_1409BC910_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFDC0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0910(&tLocal1);
    void* pLocal15 = sub_00000001409C0570(&tLocal1);
    void* pLocal16;
    sub_00000001409C1B60(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3B10(pArg1, &tLocal5);
    sub_0000000140948010(&tLocal5);
    sub_00000001409C4580(&tLocal1);
    return pArg1;
}
