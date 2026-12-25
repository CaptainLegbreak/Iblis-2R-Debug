// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AADD90;
struct Object_140AADD90_1;
struct Object_140AADD90_2;
struct Object_140AADD90_3;
struct Object_140AADD90_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AADD90_2
{
    void* _unk0x00[3];
};
struct Object_140AADD90_1
{
    void* _unk0x00[6];
};
struct Object_140AADD90
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140AA7440(void*, void*);   // 0x0000000140AA7440
void* sub_0000000140AB4040(void*, void*);   // 0x0000000140AB4040
void* sub_0000000140AB4CD0(void*);   // 0x0000000140AB4CD0
void* sub_0000000140AB5540(void*);   // 0x0000000140AB5540
void sub_0000000140AB7600(void*, void*, void*, void*, unsigned char);   // 0x0000000140AB7600
void* sub_0000000140AB8440(void*, void*);   // 0x0000000140AB8440
void* sub_0000000140ABA7C0(void*, void*);   // 0x0000000140ABA7C0
void* sub_0000000140ABA820(void*);   // 0x0000000140ABA820
void sub_0000000140ABB4B0(void*);   // 0x0000000140ABB4B0
void sub_0000000140ACE2D0(void*, void*);   // 0x0000000140ACE2D0
void* sub_0000000140AD1F10(void*);   // 0x0000000140AD1F10

// 0x0000000140AADD90
void* sub_0000000140AADD90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AADD90 tLocal1;
    sub_0000000140ABA820(&tLocal1);
    Object_140AADD90_1 tLocal2;
    Object_140AADD90_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)772, sub_0000000140AA7440(pLocal3, *(void**)sub_0000000140AB8440(&pLocal4, &tLocal1)));
    sub_0000000140ABA7C0(pArg1, &tLocal1);
    sub_0000000140ABB4B0(&tLocal1);
    return pArg1;
    Object_140AADD90_2 tLocal5;
    sub_0000000140ABA820(&tLocal5);
    sub_0000000140ACE2D0(&tLocal5, sub_0000000140AD1F10(&tLocal1));
    Object_140AADD90_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB4040(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5540(&tLocal1);
    void* pLocal15 = sub_0000000140AB4CD0(&tLocal1);
    void* pLocal16;
    sub_0000000140AB7600(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA7C0(pArg1, &tLocal5);
    sub_0000000140ABB4B0(&tLocal5);
    sub_0000000140ABB4B0(&tLocal1);
    return pArg1;
}
