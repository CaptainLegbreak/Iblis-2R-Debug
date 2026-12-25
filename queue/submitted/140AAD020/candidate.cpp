// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AAD020;
struct Object_140AAD020_1;
struct Object_140AAD020_2;
struct Object_140AAD020_3;
struct Object_140AAD020_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAD020_2
{
    void* _unk0x00[3];
};
struct Object_140AAD020_1
{
    void* _unk0x00[6];
};
struct Object_140AAD020
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140946280(void*);   // 0x0000000140946280
void sub_00000001409481D0(void*);   // 0x00000001409481D0
void* sub_0000000140AA7220(void*, void*);   // 0x0000000140AA7220
void* sub_0000000140AB3F50(void*, void*);   // 0x0000000140AB3F50
void* sub_0000000140AB4C30(void*);   // 0x0000000140AB4C30
void* sub_0000000140AB54A0(void*);   // 0x0000000140AB54A0
void sub_0000000140AB7130(void*, void*, void*, void*, unsigned char);   // 0x0000000140AB7130
void* sub_0000000140AB8240(void*, void*);   // 0x0000000140AB8240
void* sub_0000000140ABA5E0(void*, void*);   // 0x0000000140ABA5E0
void sub_0000000140ACDF10(void*, void*);   // 0x0000000140ACDF10
void* sub_0000000140AD1E90(void*);   // 0x0000000140AD1E90

// 0x0000000140AAD020
void* sub_0000000140AAD020(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAD020 tLocal1;
    sub_0000000140946280(&tLocal1);
    Object_140AAD020_1 tLocal2;
    Object_140AAD020_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)312, sub_0000000140AA7220(pLocal3, *(void**)sub_0000000140AB8240(&pLocal4, &tLocal1)));
    sub_0000000140ABA5E0(pArg1, &tLocal1);
    sub_00000001409481D0(&tLocal1);
    return pArg1;
    Object_140AAD020_2 tLocal5;
    sub_0000000140946280(&tLocal5);
    sub_0000000140ACDF10(&tLocal5, sub_0000000140AD1E90(&tLocal1));
    Object_140AAD020_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3F50(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB54A0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4C30(&tLocal1);
    void* pLocal16;
    sub_0000000140AB7130(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA5E0(pArg1, &tLocal5);
    sub_00000001409481D0(&tLocal5);
    sub_00000001409481D0(&tLocal1);
    return pArg1;
}
