// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097A240;
struct Object_14097A240_1;
struct Object_14097A240_2;
struct Object_14097A240_3;
struct Object_14097A240_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097A240_2
{
    void* _unk0x00[3];
};
struct Object_14097A240_1
{
    void* _unk0x00[6];
};
struct Object_14097A240
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945EF0(void*);   // 0x0000000140945EF0
void sub_0000000140947F70(void*);   // 0x0000000140947F70
void* sub_0000000140974CA0(void*, void*);   // 0x0000000140974CA0
void* sub_0000000140982540(void*, void*);   // 0x0000000140982540
void* sub_00000001409834F0(void*);   // 0x00000001409834F0
void* sub_0000000140983D40(void*);   // 0x0000000140983D40
void sub_0000000140985480(void*, void*, void*, void*, unsigned char);   // 0x0000000140985480
void* sub_0000000140986FC0(void*, void*);   // 0x0000000140986FC0
void* sub_00000001409898B0(void*, void*);   // 0x00000001409898B0
void sub_000000014099DB00(void*, void*);   // 0x000000014099DB00
void* sub_00000001409A1AF0(void*);   // 0x00000001409A1AF0

// 0x000000014097A240
void* sub_000000014097A240(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097A240 tLocal1;
    sub_0000000140945EF0(&tLocal1);
    Object_14097A240_1 tLocal2;
    Object_14097A240_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)32, sub_0000000140974CA0(pLocal3, *(void**)sub_0000000140986FC0(&pLocal4, &tLocal1)));
    sub_00000001409898B0(pArg1, &tLocal1);
    sub_0000000140947F70(&tLocal1);
    return pArg1;
    Object_14097A240_2 tLocal5;
    sub_0000000140945EF0(&tLocal5);
    sub_000000014099DB00(&tLocal5, sub_00000001409A1AF0(&tLocal1));
    Object_14097A240_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982540(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D40(&tLocal1);
    void* pLocal15 = sub_00000001409834F0(&tLocal1);
    void* pLocal16;
    sub_0000000140985480(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409898B0(pArg1, &tLocal5);
    sub_0000000140947F70(&tLocal5);
    sub_0000000140947F70(&tLocal1);
    return pArg1;
}
