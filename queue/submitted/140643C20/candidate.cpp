// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140643C20;
struct Object_140643C20_1;
struct Object_140643C20_2;
struct Object_140643C20_3;
struct Object_140643C20_4;
struct Object_140643C20_4
{
    void* _unk0x00[3];
};
struct Object_140643C20_3
{
    void* _unk0x00[3];
};
struct Object_140643C20_2
{
    Object_140643C20_1* p00;                // 0x00
};
struct Object_140643C20_1
{
    Object_140643C20_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140643C20
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001406434A0(void*, void*, void*, void*);   // 0x00000001406434A0
void* sub_0000000140643660(void*, void*);   // 0x0000000140643660
void* sub_0000000140643680(void*, void*, void*);   // 0x0000000140643680
void* sub_0000000140644280(void*);   // 0x0000000140644280
void* sub_00000001406442F0(void*);   // 0x00000001406442F0
void* sub_00000001406451F0(void*, void*, void*, void*);   // 0x00000001406451F0
void* sub_0000000140646020(void*, void*);   // 0x0000000140646020
void* sub_0000000140646080(void*, int);   // 0x0000000140646080
void* sub_0000000140646450(void*, void*);   // 0x0000000140646450
bool sub_0000000140646480(void*);   // 0x0000000140646480
void* sub_0000000140646650(void*, void*, void*);   // 0x0000000140646650
void* sub_0000000140646710(void*, void*);   // 0x0000000140646710
void* sub_0000000140646890(void*, void*);   // 0x0000000140646890
void sub_00000001406468D0(void*);   // 0x00000001406468D0
void* sub_0000000140646A10(void*, void*);   // 0x0000000140646A10
void sub_0000000140646B00(void*, void*);   // 0x0000000140646B00

// 0x0000000140643C20
void* sub_0000000140643C20(Object_140643C20* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140646890(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140643660(&nLocal3, sub_0000000140646450(pArg1, &nLocal2));
    sub_00000001406468D0(pArg1);
    Object_140643C20_1* pLocal4 = (Object_140643C20_1*)sub_0000000140646A10(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)112, pLocal4);
    void* pLocal6 = sub_0000000140644280(pArg4);
    void* pLocal7 = sub_00000001403BE2C0(pArg3);
    sub_00000001406434A0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000140646710(pArg1, sub_0000000140646020(&nLocal1, sub_00000001406442F0(&pLocal4->n08)));
    Object_140643C20_2* pLocal9 = (Object_140643C20_2*)sub_0000000140646650(pArg1, pLocal8, sub_00000001406442F0(&pLocal4->n08));
    Object_140643C20_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000140646080(pLocal4, 0);
        sub_0000000140646B00(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_140643C20_3 tLocal12;
        sub_0000000140643680(pArg2, sub_00000001406451F0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000140646480(pArg1))
        pLocal8 = sub_0000000140646710(pArg1, sub_0000000140646020(&nLocal1, sub_00000001406442F0(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_140643C20_4 tLocal14;
    sub_0000000140643680(pArg2, sub_00000001406451F0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
