// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B0EB90;
struct Object_140B0EB90_1;
struct Object_140B0EB90_2;
struct Object_140B0EB90_3;
struct Object_140B0EB90_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B0EB90_2
{
    void* _unk0x00[3];
};
struct Object_140B0EB90_1
{
    void* _unk0x00[6];
};
struct Object_140B0EB90
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140946010(void*);   // 0x0000000140946010
void sub_0000000140948030(void*);   // 0x0000000140948030
void* sub_0000000140B0E7E0(void*, void*);   // 0x0000000140B0E7E0
void* sub_0000000140B0F1F0(void*, void*);   // 0x0000000140B0F1F0
void* sub_0000000140B0F2B0(void*);   // 0x0000000140B0F2B0
void* sub_0000000140B0F310(void*);   // 0x0000000140B0F310
void sub_0000000140B0F3E0(void*, void*, void*, void*, unsigned char);   // 0x0000000140B0F3E0
void* sub_0000000140B0F5A0(void*, void*);   // 0x0000000140B0F5A0
void* sub_0000000140B0F6F0(void*, void*);   // 0x0000000140B0F6F0
void sub_0000000140B10530(void*, void*);   // 0x0000000140B10530
void* sub_0000000140B10860(void*);   // 0x0000000140B10860

// 0x0000000140B0EB90
void* sub_0000000140B0EB90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B0EB90 tLocal1;
    sub_0000000140946010(&tLocal1);
    Object_140B0EB90_1 tLocal2;
    Object_140B0EB90_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)240, sub_0000000140B0E7E0(pLocal3, *(void**)sub_0000000140B0F5A0(&pLocal4, &tLocal1)));
    sub_0000000140B0F6F0(pArg1, &tLocal1);
    sub_0000000140948030(&tLocal1);
    return pArg1;
    Object_140B0EB90_2 tLocal5;
    sub_0000000140946010(&tLocal5);
    sub_0000000140B10530(&tLocal5, sub_0000000140B10860(&tLocal1));
    Object_140B0EB90_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B0F1F0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B0F310(&tLocal1);
    void* pLocal15 = sub_0000000140B0F2B0(&tLocal1);
    void* pLocal16;
    sub_0000000140B0F3E0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B0F6F0(pArg1, &tLocal5);
    sub_0000000140948030(&tLocal5);
    sub_0000000140948030(&tLocal1);
    return pArg1;
}
