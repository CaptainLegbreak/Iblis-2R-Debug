// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432CA4D0;
struct Object_1432CA4D0_1;
struct Object_1432CA4D0_2;
struct Object_1432CA4D0_3;
struct Object_1432CA4D0_4;
struct Object_1432CA4D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1432CA4D0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_1432CA4D0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_1432CA4D0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432CA4D0_4
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432C92E0(void*, void*, void*);   // 0x00000001432C92E0
void sub_00000001432C94E0(void*, void*);   // 0x00000001432C94E0
void* sub_00000001432C9500(void*, void*);   // 0x00000001432C9500
void* sub_00000001432CA200(void*, void*, void*, void*);   // 0x00000001432CA200
void* sub_00000001432CB990(void*, void*);   // 0x00000001432CB990
void* sub_00000001432CC060(void*, void*);   // 0x00000001432CC060
void* sub_00000001432CC380(void*, void*);   // 0x00000001432CC380
void sub_00000001432CC480(void*);   // 0x00000001432CC480
void* sub_00000001432CC5B0(void*, void*);   // 0x00000001432CC5B0

// 0x00000001432CA4D0
void* sub_00000001432CA4D0(Object_1432CA4D0_1* pArg1, Object_1432CA4D0_2* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432CA200(pArg1, sub_00000001432CC380(pArg2, &nLocal3), &((Object_1432CA4D0*)sub_00000001432CC060(pArg2, &nLocal2))->n00, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal4;
    sub_00000001432C94E0(&nLocal4, sub_00000001432CB990(pArg1, &nLocal5));
    unsigned char nLocal6;
    unsigned char nLocal7;
    sub_00000001432C9500(&nLocal6, sub_00000001432CB990(pArg1, &nLocal7));
    pArg1->p00 = pArg2->p00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = 0;
    pArg1->f18 = pArg2->f18;
    sub_00000001432CC480(pArg1);
    if (pArg2->p08)
    {
        unsigned long long nLocal8 = 0;
        for (; (void*)nLocal8 < pArg1->p00; ++nLocal8)
        {
            Object_1432CA4D0_4* pLocal9 = (Object_1432CA4D0_4*)((void**)pArg1->p08 + (nLocal8));
            Object_1432CA4D0_3* pLocal10 = (Object_1432CA4D0_3*)((long long*)pArg2->p08)[nLocal8];
            for (; pLocal10; pLocal10 = (Object_1432CA4D0_3*)pLocal10->p00)
            {
                void* pLocal11 = sub_00000001432CC5B0(&nLocal6, (void*)1);
                void* pLocal12 = sub_0000000140335550((void*)16, pLocal11);
                sub_00000001432C92E0(pLocal12, pLocal9->p00, &pLocal10->n08);
                pLocal9->p00 = pLocal11;
            }
        }
    }
    return pArg1;
}
