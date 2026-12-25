// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AAD2D0;
struct Object_140AAD2D0_1;
struct Object_140AAD2D0_2;
struct Object_140AAD2D0_3;
struct Object_140AAD2D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAD2D0_2
{
    void* _unk0x00[3];
};
struct Object_140AAD2D0_1
{
    void* _unk0x00[6];
};
struct Object_140AAD2D0
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_00000001409462B0(void*);   // 0x00000001409462B0
void sub_00000001409481F0(void*);   // 0x00000001409481F0
void* sub_0000000140AA7550(void*, void*);   // 0x0000000140AA7550
void* sub_0000000140AB3F80(void*, void*);   // 0x0000000140AB3F80
void* sub_0000000140AB4C50(void*);   // 0x0000000140AB4C50
void* sub_0000000140AB54C0(void*);   // 0x0000000140AB54C0
void sub_0000000140AB7240(void*, void*, void*, void*, unsigned char);   // 0x0000000140AB7240
void* sub_0000000140AB8470(void*, void*);   // 0x0000000140AB8470
void* sub_0000000140ABA640(void*, void*);   // 0x0000000140ABA640
void sub_0000000140ACDFD0(void*, void*);   // 0x0000000140ACDFD0
void* sub_0000000140AD1EB0(void*);   // 0x0000000140AD1EB0

// 0x0000000140AAD2D0
void* sub_0000000140AAD2D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAD2D0 tLocal1;
    sub_00000001409462B0(&tLocal1);
    Object_140AAD2D0_1 tLocal2;
    Object_140AAD2D0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)148, sub_0000000140AA7550(pLocal3, *(void**)sub_0000000140AB8470(&pLocal4, &tLocal1)));
    sub_0000000140ABA640(pArg1, &tLocal1);
    sub_00000001409481F0(&tLocal1);
    return pArg1;
    Object_140AAD2D0_2 tLocal5;
    sub_00000001409462B0(&tLocal5);
    sub_0000000140ACDFD0(&tLocal5, sub_0000000140AD1EB0(&tLocal1));
    Object_140AAD2D0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3F80(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB54C0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4C50(&tLocal1);
    void* pLocal16;
    sub_0000000140AB7240(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA640(pArg1, &tLocal5);
    sub_00000001409481F0(&tLocal5);
    sub_00000001409481F0(&tLocal1);
    return pArg1;
}
