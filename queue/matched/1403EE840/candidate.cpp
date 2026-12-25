// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EE840;
struct Object_1403EE840_1;
struct Object_1403EE840_2;
struct Object_1403EE840_3;
struct Object_1403EE840_3
{
    void* _unk0x00[3];
};
struct Object_1403EE840_2
{
    Object_1403EE840_1* p00;                // 0x00
    Object_1403EE840_1* p08;                // 0x08
};
struct Object_1403EE840_1
{
    Object_1403EE840_1* p00;                // 0x00
};
struct Object_1403EE840
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_00000001403EA2F0(void*, void*);   // 0x00000001403EA2F0
void* sub_00000001403EC170(void*, void*, void*, void*);   // 0x00000001403EC170
void* sub_00000001403EC920(void*);   // 0x00000001403EC920
void* sub_00000001403ED2D0(void*, int);   // 0x00000001403ED2D0
void* sub_00000001403ED6B0(void*, void*);   // 0x00000001403ED6B0
void sub_00000001403EE640(void*, void*);   // 0x00000001403EE640

// 0x00000001403EE840
void* sub_00000001403EE840(Object_1403EE840* pArg1, Object_1403EE840_3* pArg2, Object_1403EE840_2* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403EA2F0(&nLocal2, sub_00000001403ED6B0(pArg1, &nLocal1));
    Object_1403EE840_1* pLocal3 = pArg3->p08;
    Object_1403EE840_1* pLocal4 = pLocal3;
    Object_1403EE840_1* pLocal5 = pLocal4->p00;
    while (pLocal5)
    {
        if (pLocal5 == pArg3->p00)
        {
            Object_1403EE840_3 tLocal6;
            sub_00000001403EC170(&tLocal6, pLocal5, pLocal3, &pArg1->p08[pArg1->n00]);
            sub_00000001403EC920(&tLocal6);
            Object_1403EE840_1* pLocal7 = pLocal5->p00;
            sub_00000001403ED2D0(pLocal5, 0);
            sub_00000001403EE640(&nLocal2, pLocal5);
            pLocal4->p00 = pLocal7;
            --pArg1->n10;
            *pArg2 = tLocal6;
            return pArg2;
        }
        pLocal4 = pLocal5;
        pLocal5 = pLocal4->p00;
    }
    sub_00000001403EC170(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
    return pArg2;
}
