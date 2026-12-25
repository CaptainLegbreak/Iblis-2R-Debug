// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AACAC0;
struct Object_140AACAC0_1;
struct Object_140AACAC0_2;
struct Object_140AACAC0_3;
struct Object_140AACAC0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AACAC0_2
{
    void* _unk0x00[3];
};
struct Object_140AACAC0_1
{
    void* _unk0x00[6];
};
struct Object_140AACAC0
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_00000001409461F0(void*);   // 0x00000001409461F0
void sub_0000000140948170(void*);   // 0x0000000140948170
void* sub_0000000140AA7CC0(void*, void*);   // 0x0000000140AA7CC0
void* sub_0000000140AB3EF0(void*, void*);   // 0x0000000140AB3EF0
void* sub_0000000140AB4BF0(void*);   // 0x0000000140AB4BF0
void* sub_0000000140AB5460(void*);   // 0x0000000140AB5460
void* sub_0000000140AB6F70(void*, void*, void*, void*, unsigned char);   // 0x0000000140AB6F70
void* sub_0000000140AB8D40(void*, void*);   // 0x0000000140AB8D40
void* sub_0000000140ABA520(void*, void*);   // 0x0000000140ABA520
void sub_0000000140ACDCD0(void*, void*);   // 0x0000000140ACDCD0
void* sub_0000000140AD1E50(void*);   // 0x0000000140AD1E50

// 0x0000000140AACAC0
void* sub_0000000140AACAC0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AACAC0 tLocal1;
    sub_00000001409461F0(&tLocal1);
    Object_140AACAC0_1 tLocal2;
    Object_140AACAC0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)6, sub_0000000140AA7CC0(pLocal3, *(void**)sub_0000000140AB8D40(&pLocal4, &tLocal1)));
    sub_0000000140ABA520(pArg1, &tLocal1);
    sub_0000000140948170(&tLocal1);
    return pArg1;
    Object_140AACAC0_2 tLocal5;
    sub_00000001409461F0(&tLocal5);
    sub_0000000140ACDCD0(&tLocal5, sub_0000000140AD1E50(&tLocal1));
    Object_140AACAC0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3EF0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5460(&tLocal1);
    void* pLocal15 = sub_0000000140AB4BF0(&tLocal1);
    void* pLocal16;
    sub_0000000140AB6F70(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA520(pArg1, &tLocal5);
    sub_0000000140948170(&tLocal5);
    sub_0000000140948170(&tLocal1);
    return pArg1;
}
