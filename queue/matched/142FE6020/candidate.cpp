// The code of 0x0000000142FE6700 with other addresses and constants; the names are placeholders.
struct sub_000000014033A950_Object;
struct Object_142FE6020;
struct Object_142FE6020_1;
struct Object_142FE6020_2;
struct Object_142FE6020_3;
struct Object_142FE6020_4;
struct Object_142FE6020_5;
struct Object_142FE6020_6;
struct Object_142FE6020
{
    void* _unk0x00[2];
};
struct Object_142FE6020_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
};
struct Object_142FE6020_2
{
    Object_142FE6020_3* p00;            // 0x00
};
struct Object_142FE6020_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142FE6020_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    float f48;                          // 0x48
};
struct Object_142FE6020_5
{
    float f00;                          // 0x00
    int n04;                            // 0x04
};
struct Object_142FE6020_6
{
    unsigned char n00;                  // 0x00
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141131790(void*);   // 0x0000000141131790
float sub_0000000142FEA7C0(void*, void*, float, unsigned char);   // 0x0000000142FEA7C0
void* sub_0000000142FEBDB0(void*);   // 0x0000000142FEBDB0
void* sub_0000000142FED5B0(void*, void*);   // 0x0000000142FED5B0
void* sub_0000000142FED540(void*, void*);   // 0x0000000142FED540
void* sub_0000000142FEFA20(void*);   // 0x0000000142FEFA20
void* sub_0000000142FEFD40(void*);   // 0x0000000142FEFD40
void* sub_0000000142FEFD90(void*);   // 0x0000000142FEFD90
void* sub_0000000142FF0710(void*, void*);   // 0x0000000142FF0710
void* sub_0000000142FF1630(void*);   // 0x0000000142FF1630

// 0x0000000142FE6020
void sub_0000000142FE6020(Object_142FE6020_1* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, float fArg6)
{
    Object_142FE6020 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->nD0);
    void* pLocal2 = &pArg1->nD8;
    void* pLocal3 = sub_0000000142FF0710(pLocal2, &pArg2);
    Object_142FE6020_2* pLocal4 = (Object_142FE6020_2*)(&pLocal3);
    if (pLocal4->p00 != sub_0000000142FEFD90(&pArg1->nD8) && (void*)(long long)nArg3 < sub_0000000142FF1630(&pLocal4->p00->n08))
    {
        void* pLocal5 = &pLocal4->p00->n08;
        Object_142FE6020_4* pLocal6 = (Object_142FE6020_4*)sub_0000000142FED540(pLocal5, (void*)(long long)nArg3);
        void* pLocal8;
        if ((void*)(long long)nArg4 < sub_0000000141131790(&pLocal6->n10))
        {
            void* pLocal7 = &pLocal6->n10;
            pLocal8 = sub_0000000142FED5B0(pLocal7, (void*)(long long)nArg4);
        }
        else
        {
            pLocal8 = sub_0000000142FEBDB0(&pLocal6->n10);
        }
        void* pLocal9 = pLocal8;
        Object_142FE6020_5* pLocal10 = (Object_142FE6020_5*)pLocal9;
        pLocal10->n04 = nArg5;
        pLocal10->f00 = fArg6;
        Object_142FE6020_6 tLocal12 = {};
        unsigned char nLocal11 = tLocal12.n00;
        unsigned char nLocal13 = nLocal11;
        void* pLocal14 = sub_0000000142FEFD40(&pLocal6->n10);
        void* pLocal15 = sub_0000000142FEFA20(&pLocal6->n10);
        pLocal6->f48 = sub_0000000142FEA7C0(pLocal15, pLocal14, 0.0f, nLocal13);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
