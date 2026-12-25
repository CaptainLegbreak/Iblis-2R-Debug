// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BC420;
struct Object_1409BC420_1;
struct Object_1409BC420_2;
struct Object_1409BC420_3;
struct Object_1409BC420_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC420_2
{
    void* _unk0x00[3];
};
struct Object_1409BC420_1
{
    void* _unk0x00[6];
};
struct Object_1409BC420
{
    void* _unk0x00[3];
};

void* sub_000000014039A150(void*);   // 0x000000014039A150
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945980(void*);   // 0x0000000140945980
void sub_0000000140947D10(void*);   // 0x0000000140947D10
void* sub_00000001409B9040(void*, void*);   // 0x00000001409B9040
void* sub_00000001409BFD60(void*, void*);   // 0x00000001409BFD60
void* sub_00000001409C0530(void*);   // 0x00000001409C0530
void* sub_00000001409C08D0(void*);   // 0x00000001409C08D0
void sub_00000001409C19A0(void*, void*, void*, void*, unsigned char);   // 0x00000001409C19A0
void* sub_00000001409C2420(void*, void*);   // 0x00000001409C2420
void* sub_00000001409C3A50(void*, void*);   // 0x00000001409C3A50
void sub_00000001409CED50(void*, void*);   // 0x00000001409CED50

// 0x00000001409BC420
void* sub_00000001409BC420(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC420 tLocal1;
    sub_0000000140945980(&tLocal1);
    Object_1409BC420_1 tLocal2;
    Object_1409BC420_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)396, sub_00000001409B9040(pLocal3, *(void**)sub_00000001409C2420(&pLocal4, &tLocal1)));
    sub_00000001409C3A50(pArg1, &tLocal1);
    sub_0000000140947D10(&tLocal1);
    return pArg1;
    Object_1409BC420_2 tLocal5;
    sub_0000000140945980(&tLocal5);
    sub_00000001409CED50(&tLocal5, sub_000000014039A150(&tLocal1));
    Object_1409BC420_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFD60(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C08D0(&tLocal1);
    void* pLocal15 = sub_00000001409C0530(&tLocal1);
    void* pLocal16;
    sub_00000001409C19A0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3A50(pArg1, &tLocal5);
    sub_0000000140947D10(&tLocal5);
    sub_0000000140947D10(&tLocal1);
    return pArg1;
}
