// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AABD50;
struct Object_140AABD50_1;
struct Object_140AABD50_2;
struct Object_140AABD50_3;
struct Object_140AABD50_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AABD50_2
{
    void* _unk0x00[3];
};
struct Object_140AABD50_1
{
    void* _unk0x00[6];
};
struct Object_140AABD50
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945A70(void*);   // 0x0000000140945A70
void sub_0000000140947DB0(void*);   // 0x0000000140947DB0
void* sub_0000000140AA6DE0(void*, void*);   // 0x0000000140AA6DE0
void* sub_0000000140AB3E00(void*, void*);   // 0x0000000140AB3E00
void* sub_0000000140AB4B50(void*);   // 0x0000000140AB4B50
void* sub_0000000140AB53C0(void*);   // 0x0000000140AB53C0
void sub_0000000140AB6B20(void*, void*, void*, void*, unsigned char);   // 0x0000000140AB6B20
void* sub_0000000140AB7B70(void*, void*);   // 0x0000000140AB7B70
void* sub_0000000140ABA2B0(void*, void*);   // 0x0000000140ABA2B0
void sub_0000000140ACD790(void*, void*);   // 0x0000000140ACD790
void* sub_0000000140AD1DD0(void*);   // 0x0000000140AD1DD0

// 0x0000000140AABD50
void* sub_0000000140AABD50(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AABD50 tLocal1;
    sub_0000000140945A70(&tLocal1);
    Object_140AABD50_1 tLocal2;
    Object_140AABD50_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)120, sub_0000000140AA6DE0(pLocal3, *(void**)sub_0000000140AB7B70(&pLocal4, &tLocal1)));
    sub_0000000140ABA2B0(pArg1, &tLocal1);
    sub_0000000140947DB0(&tLocal1);
    return pArg1;
    Object_140AABD50_2 tLocal5;
    sub_0000000140945A70(&tLocal5);
    sub_0000000140ACD790(&tLocal5, sub_0000000140AD1DD0(&tLocal1));
    Object_140AABD50_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3E00(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB53C0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4B50(&tLocal1);
    void* pLocal16;
    sub_0000000140AB6B20(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA2B0(pArg1, &tLocal5);
    sub_0000000140947DB0(&tLocal5);
    sub_0000000140947DB0(&tLocal1);
    return pArg1;
}
