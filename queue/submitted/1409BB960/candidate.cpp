// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BB960;
struct Object_1409BB960_1;
struct Object_1409BB960_2;
struct Object_1409BB960_3;
struct Object_1409BB960_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BB960_2
{
    void* _unk0x00[3];
};
struct Object_1409BB960_1
{
    void* _unk0x00[6];
};
struct Object_1409BB960
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_00000001409457D0(void*);   // 0x00000001409457D0
void sub_0000000140947C10(void*);   // 0x0000000140947C10
void* sub_00000001409B8D70(void*, void*);   // 0x00000001409B8D70
void* sub_00000001409BFCA0(void*, void*);   // 0x00000001409BFCA0
void* sub_00000001409C04B0(void*);   // 0x00000001409C04B0
void* sub_00000001409C0850(void*);   // 0x00000001409C0850
void sub_00000001409C15A0(void*, void*, void*, void*, unsigned char);   // 0x00000001409C15A0
void* sub_00000001409C20B0(void*, void*);   // 0x00000001409C20B0
void* sub_00000001409C38D0(void*, void*);   // 0x00000001409C38D0
void sub_00000001409CEA50(void*, void*);   // 0x00000001409CEA50
void* sub_00000001409D1230(void*);   // 0x00000001409D1230

// 0x00000001409BB960
void* sub_00000001409BB960(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BB960 tLocal1;
    sub_00000001409457D0(&tLocal1);
    Object_1409BB960_1 tLocal2;
    Object_1409BB960_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)156, sub_00000001409B8D70(pLocal3, *(void**)sub_00000001409C20B0(&pLocal4, &tLocal1)));
    sub_00000001409C38D0(pArg1, &tLocal1);
    sub_0000000140947C10(&tLocal1);
    return pArg1;
    Object_1409BB960_2 tLocal5;
    sub_00000001409457D0(&tLocal5);
    sub_00000001409CEA50(&tLocal5, sub_00000001409D1230(&tLocal1));
    Object_1409BB960_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFCA0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0850(&tLocal1);
    void* pLocal15 = sub_00000001409C04B0(&tLocal1);
    void* pLocal16;
    sub_00000001409C15A0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C38D0(pArg1, &tLocal5);
    sub_0000000140947C10(&tLocal5);
    sub_0000000140947C10(&tLocal1);
    return pArg1;
}
