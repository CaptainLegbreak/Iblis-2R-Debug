// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FEB8F0;
struct Object_140FEB8F0_1;
struct Object_140FEB8F0_2;
struct Object_140FEB8F0_3;
struct Object_140FEB8F0_4;
struct Object_140FEB8F0_5;
struct Object_140FEB8F0_6;
struct Object_140FEB8F0_7;
struct Object_140FEB8F0_7
{
    void* _unk0x00[2];
};
struct Object_140FEB8F0_6
{
    void* _unk0x00[2];
};
struct Object_140FEB8F0_5
{
    void* _unk0x00[2];
};
struct Object_140FEB8F0_4
{
    void* _unk0x00[2];
};
struct Object_140FEB8F0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140FEB8F0_2
{
    Object_140FEB8F0_3* p00;                // 0x00
    Object_140FEB8F0_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_140FEB8F0_1
{
    void* _unk0x00[2];
};
struct Object_140FEB8F0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void* sub_0000000140FE3380(void*, void*, void*, unsigned char);   // 0x0000000140FE3380
void sub_0000000140FF6120(void*, void*, void*);   // 0x0000000140FF6120

// 0x0000000140FEB8F0
void sub_0000000140FEB8F0(Object_140FEB8F0_2* pArg1)
{
    Object_140FEB8F0 tLocal1 = {};
    Object_140FEB8F0_1 tLocal2;
    tLocal2 = *pArg1->p08;
    Object_140FEB8F0_3 tLocal3;
    tLocal3 = *pArg1->p00;
    unsigned char nLocal4;
    sub_0000000140FE3380(&nLocal4, &tLocal3, &tLocal2, tLocal1.n00);
    void* pLocal5 = pArg1->p10;
    Object_140FEB8F0_4 tLocal6;
    Object_140FEB8F0_4* pLocal7 = &tLocal6;
    Object_140FEB8F0_5 tLocal8;
    tLocal8 = *(Object_140FEB8F0_5*)sub_0000000140FC9E00(pLocal7, pArg1->p00 + 1);
    Object_140FEB8F0_5 tLocal9;
    tLocal9 = tLocal8;
    Object_140FEB8F0_6 tLocal10;
    Object_140FEB8F0_6* pLocal11 = &tLocal10;
    Object_140FEB8F0_7 tLocal12;
    tLocal12 = *(Object_140FEB8F0_7*)sub_0000000140FC9E00(pLocal11, &pArg1->p00->n00);
    Object_140FEB8F0_7 tLocal13;
    tLocal13 = tLocal12;
    Object_140FEB8F0_5 tLocal14;
    tLocal14 = tLocal9;
    Object_140FEB8F0_7 tLocal15;
    tLocal15 = tLocal13;
    sub_0000000140FF6120(pLocal5, &tLocal15, &tLocal14);
}
