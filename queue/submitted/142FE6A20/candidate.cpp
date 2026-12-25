// The code of 0x0000000142FE6340 with other addresses and constants; the names are placeholders.
struct Object_142FEA6A0;
struct sub_000000014033A950_Object;
struct Object_142FE6A20;
struct Object_142FE6A20_1;
struct Object_142FE6A20_2;
struct Object_142FE6A20_3;
struct Object_142FE6A20_4;
struct Object_142FE6A20
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};
struct Object_142FE6A20_1
{
    Object_142FE6A20_2* p00;            // 0x00
};
struct Object_142FE6A20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142FE6A20_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    float f48;                          // 0x48
};
struct Object_142FE6A20_4
{
    unsigned char n00;                  // 0x00
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141131790(void*);   // 0x0000000141131790
float sub_0000000142FEA6A0(Object_142FEA6A0*, Object_142FEA6A0*, float, unsigned char);   // 0x0000000142FEA6A0
void* sub_0000000142FED620(void*, void*);   // 0x0000000142FED620
void* sub_0000000142FEFA20(void*);   // 0x0000000142FEFA20
void* sub_0000000142FEFD40(void*);   // 0x0000000142FEFD40
void* sub_0000000142FEFDC0(void*);   // 0x0000000142FEFDC0
void sub_0000000142FF05A0(void*, void*);   // 0x0000000142FF05A0
void* sub_0000000142FF07C0(void*, void*);   // 0x0000000142FF07C0
void* sub_0000000142FF1650(void*);   // 0x0000000142FF1650

// 0x0000000142FE6A20
void sub_0000000142FE6A20(Object_142FE6A20* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->nD0);
    void* pLocal2 = &pArg1->nF8;
    void* pLocal3 = sub_0000000142FF07C0(pLocal2, &pArg2);
    Object_142FE6A20_1* pLocal4 = (Object_142FE6A20_1*)(&pLocal3);
    if (pLocal4->p00 != sub_0000000142FEFDC0(&pArg1->nF8) && (void*)(long long)nArg3 < sub_0000000142FF1650(&pLocal4->p00->n08))
    {
        void* pLocal5 = &pLocal4->p00->n08;
        Object_142FE6A20_3* pLocal6 = (Object_142FE6A20_3*)sub_0000000142FED620(pLocal5, (void*)(long long)nArg3);
        if ((void*)(long long)nArg4 < sub_0000000141131790(&pLocal6->n10))
        {
            void* pLocal7 = &pLocal6->n10;
            sub_0000000142FF05A0(pLocal7, (void**)sub_0000000142FEFA20(&pLocal6->n10) + nArg4);
            Object_142FE6A20_4 tLocal9 = {};
            unsigned char nLocal8 = tLocal9.n00;
            unsigned char nLocal10 = nLocal8;
            void* pLocal11 = sub_0000000142FEFD40(&pLocal6->n10);
            void* pLocal12 = sub_0000000142FEFA20(&pLocal6->n10);
            pLocal6->f48 = sub_0000000142FEA6A0((Object_142FEA6A0*)pLocal12, (Object_142FEA6A0*)pLocal11, 0.0f, nLocal10);
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
