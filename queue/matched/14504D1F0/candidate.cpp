// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504D1F0;
struct Object_14504D1F0_1;
struct Object_14504D1F0_2;
struct Object_14504D1F0_3;
struct Object_14504D1F0_3
{
    char _unk0x00[0x28];
};
struct Object_14504D1F0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    char _unk0x30[0x50];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
};
struct Object_14504D1F0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                     // 0x120
};
struct Object_14504D1F0
{
    char _unk0x00[0x28];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143935050(void*, void*);   // 0x0000000143935050
void sub_0000000145043DC0(void*, char, void*);   // 0x0000000145043DC0
void* sub_0000000145048E40(void*);   // 0x0000000145048E40
void* sub_0000000145049A90(void*, void*);   // 0x0000000145049A90
void* sub_0000000145049CD0(void*, void*);   // 0x0000000145049CD0
void* sub_000000014504C400(void*);   // 0x000000014504C400
void* sub_000000014504CCC0(void*, void*);   // 0x000000014504CCC0
void* sub_000000014504DB30(void*, void*);   // 0x000000014504DB30
void* sub_000000014504DB60(void*, void*);   // 0x000000014504DB60
void* sub_000000014504DBD0(void*, void*);   // 0x000000014504DBD0

// 0x000000014504D1F0
void sub_000000014504D1F0(Object_14504D1F0_1* pArg1, int nArg2, void** pArg3)
{
    if (nArg2 < 1)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_14504D1F0 tLocal3;
    sub_0000000140885C30(&tLocal3);
    int nLocal4 = 0;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        sub_0000000143935050(&tLocal3, pArg3[nLocal4]);
        void* pLocal5 = &pArg1->nA8;
        if (sub_000000014504CCC0(pLocal5, &tLocal3))
            break;
    }
    nLocal1 = nLocal4;
    int nLocal6;
    if (nLocal1 == nArg2)
    {
        void* pLocal7 = &pArg1->n100;
        void* pLocal8 = operator new(40);
        void* pLocal9 = pLocal8 ? String_00000001407529B0(pLocal8, pArg3[0]) : nullptr;
        sub_000000014504DB60(pLocal7, &pLocal9);
        nLocal6 = 1;
        for (; nLocal6 < nArg2; ++nLocal6)
        {
            void* pLocal10 = &pArg1->n120;
            void* pLocal11 = operator new(40);
            void* pLocal12 = pLocal11 ? String_00000001407529B0(pLocal11, pArg3[nLocal6]) : nullptr;
            sub_000000014504DB60(pLocal10, &pLocal12);
        }
        sub_0000000140886B70(&tLocal3);
        return;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        void* pLocal13 = &pArg1->n100;
        void* pLocal14 = operator new(40);
        void* pLocal15 = pLocal14 ? String_00000001407529B0(pLocal14, pArg3[nLocal6]) : nullptr;
        sub_000000014504DB60(pLocal13, &pLocal15);
    }
    Object_14504D1F0_2* pLocal16;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        sub_0000000143935050(&tLocal3, pArg3[nLocal4]);
        void* pLocal17 = &pArg1->nA8;
        if (sub_000000014504CCC0(pLocal17, &tLocal3))
        {
            void* pLocal18 = &pArg1->nA8;
            nLocal6 = *(int*)sub_0000000145049A90(pLocal18, &tLocal3);
            void* pLocal19 = &pArg1->nC0;
            pLocal16 = *(Object_14504D1F0_2**)sub_0000000145049CD0(pLocal19, (void*)(long long)nLocal6);
            pLocal16->n80 = 1;
            void* pLocal20 = &pLocal16->nA8;
            sub_000000014504DB30(pLocal20, &nLocal4);
            if (pLocal16->n2C != 0)
            {
                ++nLocal4;
                if (nLocal4 >= nArg2)
                {
                    sub_0000000140886B70(&tLocal3);
                    return;
                }
                void* pLocal21 = &pLocal16->n88;
                void* pLocal22 = operator new(32);
                void* pLocal23 = pLocal22 ? sub_0000000145048E40(pLocal22) : nullptr;
                sub_000000014504DBD0(pLocal21, &pLocal23);
                void* pLocal24 = *(void**)sub_000000014504C400(&pLocal16->n88);
                unsigned char nLocal25 = pLocal16->n28;
                Object_14504D1F0_3 tLocal26;
                String_00000001407529B0(&tLocal26, pArg3[nLocal4]);
                sub_0000000145043DC0(&tLocal26, nLocal25, pLocal24);
                sub_0000000140886B70(&tLocal26);
            }
            nLocal2 = nLocal4;
        }
    }
    nLocal4 = nLocal1;
    for (; nLocal4 <= nLocal2; ++nLocal4)
    {
        sub_0000000143935050(&tLocal3, pArg3[nLocal4]);
        void* pLocal27 = &pArg1->nA8;
        if (sub_000000014504CCC0(pLocal27, &tLocal3))
        {
            void* pLocal28 = &pArg1->nA8;
            nLocal6 = *(int*)sub_0000000145049A90(pLocal28, &tLocal3);
            void* pLocal29 = &pArg1->nC0;
            pLocal16 = *(Object_14504D1F0_2**)sub_0000000145049CD0(pLocal29, (void*)(long long)nLocal6);
            if (pLocal16->n2C != 0)
                ++nLocal4;
        }
        else
        {
            void* pLocal30 = &pArg1->nE0;
            void* pLocal31 = operator new(40);
            void* pLocal32 = pLocal31 ? String_00000001407529B0(pLocal31, pArg3[nLocal4]) : nullptr;
            sub_000000014504DB60(pLocal30, &pLocal32);
        }
    }
    if (nLocal2 >= nArg2 - 1)
    {
        sub_0000000140886B70(&tLocal3);
        return;
    }
    nLocal6 = nLocal2 + 1;
    for (; nLocal6 < nArg2; ++nLocal6)
    {
        void* pLocal33 = &pArg1->n120;
        void* pLocal34 = operator new(40);
        void* pLocal35 = pLocal34 ? String_00000001407529B0(pLocal34, pArg3[nLocal6]) : nullptr;
        sub_000000014504DB60(pLocal33, &pLocal35);
    }
    sub_0000000140886B70(&tLocal3);
}
