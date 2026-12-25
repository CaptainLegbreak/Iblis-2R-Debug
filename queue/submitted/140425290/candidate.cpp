// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140425290;
struct Object_140425290_1;
struct Object_140425290_2;
struct Object_140425290_3;
struct Object_140425290_4;
struct Object_140425290_4
{
    void* _unk0x00[3];
};
struct Object_140425290_3
{
    void* _unk0x00[3];
};
struct Object_140425290_2
{
    Object_140425290_1* p00;                // 0x00
};
struct Object_140425290_1
{
    Object_140425290_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140425290
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_0000000140423850(void*, void*, void*, void*, void*);   // 0x0000000140423850
void* sub_0000000140423A60(void*, void*);   // 0x0000000140423A60
void* sub_0000000140423C70(void*, void*, void*);   // 0x0000000140423C70
void* sub_0000000140425C00(void*);   // 0x0000000140425C00
void* sub_0000000140425C10(void*);   // 0x0000000140425C10
void* sub_0000000140425D70(void*);   // 0x0000000140425D70
void* sub_00000001404267C0(void*, void*, void*, void*);   // 0x00000001404267C0
void* sub_0000000140427D30(void*, void*);   // 0x0000000140427D30
void* sub_0000000140428010(void*, int);   // 0x0000000140428010
void* sub_0000000140428890(void*, void*);   // 0x0000000140428890
bool sub_0000000140428950(void*);   // 0x0000000140428950
void* sub_0000000140428F90(void*, void*, void*);   // 0x0000000140428F90
void* sub_00000001404293A0(void*, void*);   // 0x00000001404293A0
void* sub_00000001404295B0(void*, void*);   // 0x00000001404295B0
void sub_00000001404297F0(void*);   // 0x00000001404297F0
void* sub_0000000140429AE0(void*, void*);   // 0x0000000140429AE0
void sub_000000014042A110(void*, void*);   // 0x000000014042A110

// 0x0000000140425290
void* sub_0000000140425290(Object_140425290* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1;
    sub_00000001404295B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140423A60(&nLocal3, sub_0000000140428890(pArg1, &nLocal2));
    sub_00000001404297F0(pArg1);
    Object_140425290_1* pLocal4 = (Object_140425290_1*)sub_0000000140429AE0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)88, pLocal4);
    void* pLocal6 = sub_0000000140425C00(pArg5);
    void* pLocal7 = sub_0000000140425C10(pArg4);
    void* pLocal8 = sub_00000001403EB6B0(pArg3);
    sub_0000000140423850(pLocal5, nullptr, pLocal8, pLocal7, pLocal6);
    void* pLocal9 = sub_00000001404293A0(pArg1, sub_0000000140427D30(&nLocal1, sub_0000000140425D70(&pLocal4->n08)));
    Object_140425290_2* pLocal10 = (Object_140425290_2*)sub_0000000140428F90(pArg1, pLocal9, sub_0000000140425D70(&pLocal4->n08));
    Object_140425290_1* pLocal11 = pLocal10->p00;
    if (pLocal11 && 0 != 1)
    {
        sub_0000000140428010(pLocal4, 0);
        sub_000000014042A110(&nLocal3, pLocal4);
        unsigned char nLocal12 = 0;
        Object_140425290_3 tLocal13;
        sub_0000000140423C70(pArg2, sub_00000001404267C0(&tLocal13, pLocal11, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal12);
        return pArg2;
    }
    pLocal4->p00 = pLocal11;
    pLocal10->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000140428950(pArg1))
        pLocal9 = sub_00000001404293A0(pArg1, sub_0000000140427D30(&nLocal1, sub_0000000140425D70(&pLocal4->n08)));
    unsigned char nLocal14 = 1;
    Object_140425290_4 tLocal15;
    sub_0000000140423C70(pArg2, sub_00000001404267C0(&tLocal15, pLocal4, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal14);
    return pArg2;
}
