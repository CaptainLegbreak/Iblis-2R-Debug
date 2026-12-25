// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCEF20;
struct Object_142DCEF20_1;
struct Object_142DCEF20_2;
struct Object_142DCEF20_3;
struct Object_142DCEF20_4;
struct Object_142DCEF20_4
{
    void* _unk0x00[3];
};
struct Object_142DCEF20_3
{
    void* _unk0x00[3];
};
struct Object_142DCEF20_2
{
    Object_142DCEF20_1* p00;                // 0x00
};
struct Object_142DCEF20_1
{
    Object_142DCEF20_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142DCEF20
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D3F6A0(void*, void*);   // 0x0000000142D3F6A0
void* sub_0000000142D43DC0(void*, void*);   // 0x0000000142D43DC0
void* sub_0000000142DA8D80(void*, void*, void*);   // 0x0000000142DA8D80
void* sub_0000000142DA8E10(void*, void*);   // 0x0000000142DA8E10
void* sub_0000000142DAADA0(void*, void*, void*);   // 0x0000000142DAADA0
void* sub_0000000142DCFBD0(void*);   // 0x0000000142DCFBD0
void* sub_0000000142DD0600(void*);   // 0x0000000142DD0600
void* sub_0000000142DDAF00(void*, void*, void*, void*);   // 0x0000000142DDAF00
void* sub_0000000142E63B70(void*, void*);   // 0x0000000142E63B70
bool sub_0000000142E64530(void*);   // 0x0000000142E64530
void* sub_0000000142E65600(void*, void*, void*);   // 0x0000000142E65600
void* sub_0000000142E65780(void*, void*);   // 0x0000000142E65780
void sub_0000000142E66D30(void*);   // 0x0000000142E66D30
void* sub_0000000142E67AC0(void*, void*);   // 0x0000000142E67AC0
void sub_0000000142E69110(void*, void*);   // 0x0000000142E69110

// 0x0000000142DCEF20
void* sub_0000000142DCEF20(Object_142DCEF20* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000142D43DC0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142DA8E10(&nLocal3, sub_0000000142E63B70(pArg1, &nLocal2));
    sub_0000000142E66D30(pArg1);
    Object_142DCEF20_1* pLocal4 = (Object_142DCEF20_1*)sub_0000000142E67AC0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
    void* pLocal6 = sub_0000000142DCFBD0(pArg3);
    sub_0000000142DA8D80(pLocal5, nullptr, pLocal6);
    void* pLocal7 = sub_0000000142E65780(pArg1, sub_0000000142D3F6A0(&nLocal1, *(void**)sub_0000000142DD0600(&pLocal4->n08)));
    Object_142DCEF20_2* pLocal8 = (Object_142DCEF20_2*)sub_0000000142E65600(pArg1, pLocal7, sub_0000000142DD0600(&pLocal4->n08));
    Object_142DCEF20_1* pLocal9 = pLocal8->p00;
    if (pLocal9 && 0 != 1)
    {
        sub_0000000142E69110(&nLocal3, pLocal4);
        unsigned char nLocal10 = 0;
        Object_142DCEF20_3 tLocal11;
        sub_0000000142DAADA0(pArg2, sub_0000000142DDAF00(&tLocal11, pLocal9, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142E64530(pArg1))
        pLocal7 = sub_0000000142E65780(pArg1, sub_0000000142D3F6A0(&nLocal1, *(void**)sub_0000000142DD0600(&pLocal4->n08)));
    unsigned char nLocal12 = 1;
    Object_142DCEF20_4 tLocal13;
    sub_0000000142DAADA0(pArg2, sub_0000000142DDAF00(&tLocal13, pLocal4, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
