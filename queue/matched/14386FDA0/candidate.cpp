

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143870DC0;
struct Object_143916B80;
struct Object_14386FDA0;
struct Object_14386FDA0_1;
struct Object_14386FDA0_2;
struct Object_14386FDA0_3;
struct Object_14386FDA0_4;
struct Object_14386FDA0_5;
struct Object_14386FDA0_6;
struct Object_14386FDA0_7;
struct Object_14386FDA0_8;
struct Object_14386FDA0_9;
struct Object_14386FDA0_10;
struct Object_14386FDA0_11;
struct Object_14386FDA0_12;
struct Object_14386FDA0
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    float a98[64];
    float a198[1];
};
struct Object_14386FDA0_1
{
    void* _unk0x00[4];
};
struct Object_14386FDA0_2
{
    int n00;                            // 0x00
};
struct Object_14386FDA0_3
{
    void* _unk0x00[5];
};
struct Object_14386FDA0_4
{
    void* p00;                          // 0x00
};
struct Object_14386FDA0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14386FDA0_6
{
    void* p00;                          // 0x00
};
struct Object_14386FDA0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14386FDA0_8
{
    void* p00;                          // 0x00
};
struct Object_14386FDA0_9
{
    unsigned short n00;                 // 0x00
};
struct Object_14386FDA0_10
{
    unsigned short n00;                 // 0x00
};
struct Object_14386FDA0_11
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14386FDA0_12
{
    Object_14386FDA0_11* p00;           // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
float sub_00000001404200A0(float);   // 0x00000001404200A0
void* sub_00000001431F1890(unsigned short*, float);   // 0x00000001431F1890
void* sub_00000001431F1980(void*);   // 0x00000001431F1980
void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0
void sub_000000014386B390(float*, float*, float*);   // 0x000000014386B390
void sub_000000014386C880(void*);   // 0x000000014386C880
void sub_0000000143870950(void*, void*, void*);   // 0x0000000143870950
void* sub_0000000143870CB0(void*, unsigned short*, unsigned short, float);   // 0x0000000143870CB0
void sub_0000000143870DC0(Object_143870DC0*, short*, unsigned short**);   // 0x0000000143870DC0
void sub_00000001439154C0(void*, short*);   // 0x00000001439154C0
void sub_0000000143915530(void*, void*);   // 0x0000000143915530
void sub_0000000143915A20(void*, unsigned short);   // 0x0000000143915A20
void* sub_0000000143916940(void*);   // 0x0000000143916940
void* sub_0000000143916960(void*);   // 0x0000000143916960
void* sub_0000000143916B80(Object_143916B80*, void*, void*);   // 0x0000000143916B80
void sub_0000000143916F40(void*, void*, void*);   // 0x0000000143916F40
void sub_00000001439189C0(void*);   // 0x00000001439189C0
void sub_0000000143918AC0(void*);   // 0x0000000143918AC0
void* sub_0000000143919360(void*, void*);   // 0x0000000143919360
void* sub_0000000143919560(void*, void*);   // 0x0000000143919560
void* sub_0000000143919660(void*, void*);   // 0x0000000143919660
void* sub_0000000143919D60(void*, void*);   // 0x0000000143919D60
void* sub_0000000143919F60(void*, void*);   // 0x0000000143919F60
void* sub_000000014391A060(void*, void*);   // 0x000000014391A060
void sub_00000001439219C0(void*, void*);   // 0x00000001439219C0
void sub_0000000143921A50(void*, unsigned short);   // 0x0000000143921A50
void* sub_0000000143921BE0(void*);   // 0x0000000143921BE0
void* sub_0000000143921C20(void*);   // 0x0000000143921C20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014386FDA0
void sub_000000014386FDA0(Object_14386FDA0* pArg1)
{
    int nLocal1 = (int)sub_00000001404200A0((float)pArg1->n0C / 8.0f);
    int nLocal2 = (int)sub_00000001404200A0((float)pArg1->n10 / 8.0f);
    short aLocal3[64];
    VectorConstructorIterator((long long)aLocal3, 2, 64, (void(*)(void*))sub_00000001431F1980);
    short aLocal4[64];
    VectorConstructorIterator((long long)aLocal4, 2, 64, (void(*)(void*))sub_00000001431F1980);
    Object_14386FDA0_1 tLocal5;
    unsigned char nLocal6;
    sub_0000000143916F40(&tLocal5, sub_0000000143921BE0(&pArg1->n28), sub_0000000143916960(&nLocal6));
    void* pLocal7 = pArg1->p88;
    sub_00000001439219C0(&pArg1->n68, sub_0000000143921BE0(&pArg1->n28));
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    sub_0000000143921C20(&pArg1->n48) == sub_0000000143921BE0(&pArg1->n28) || (_wassert(L"_type.size() == _rowPtrs.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfDwaCompressor.cpp", 0x559), 0);
    sub_0000000143921BE0(&pArg1->n28) == (void*)3 || sub_0000000143921BE0(&pArg1->n28) == (void*)1 || (_wassert(L"(_rowPtrs.size() == 3) || (_rowPtrs.size() == 1)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfDwaCompressor.cpp", 0x55A), 0);
    int nLocal8 = 0;
    unsigned int nLocal9 = 0;
    for (; (void*)(unsigned long long)nLocal9 < sub_0000000143921BE0(&pArg1->n28); ++nLocal9)
    {
        if (((Object_14386FDA0_2*)sub_000000014391A060(&pArg1->n48, (void*)(unsigned long long)nLocal9))->n00 == 2)
        {
            nLocal8 += pArg1->n0C * pArg1->n10;
        }
    }
    unsigned char nLocal11;
    Object_14386FDA0_3 tLocal10;
    sub_0000000143916B80((Object_143916B80*)(&tLocal10), (void*)(long long)nLocal8, sub_0000000143916940(&nLocal11));
    void* pLocal12 = 0;
    if (nLocal8)
    {
        pLocal12 = sub_0000000143919360(&tLocal10, 0);
    }
    unsigned int nLocal13 = 0;
    for (; (void*)(unsigned long long)nLocal13 < sub_0000000143921BE0(&pArg1->n28); ++nLocal13)
    {
        if (((Object_14386FDA0_2*)sub_000000014391A060(&pArg1->n48, (void*)(unsigned long long)nLocal13))->n00 != 2)
        {
            continue;
        }
        int nLocal14 = 0;
        for (; nLocal14 < pArg1->n10; ++nLocal14)
        {
            float fLocal15 = 0.0f;
            void* pLocal16 = ((Object_14386FDA0_4*)sub_0000000143919660(sub_0000000143919F60(&pArg1->n28, (void*)(unsigned long long)nLocal13), &((Object_14386FDA0_5*)((long long)nLocal14))->n00))->p00;
            void* pLocal17 = pLocal12;
            int nLocal18 = 0;
            for (; nLocal18 < pArg1->n0C; ++nLocal18)
            {
                sub_0000000143915530(&pLocal16, &fLocal15);
                unsigned short nLocal19;
                sub_0000000143915A20(&pLocal17, sub_0000000143838DF0(sub_00000001431F1890(&nLocal19, fLocal15)));
            }
            ((Object_14386FDA0_4*)sub_0000000143919660(sub_0000000143919F60(&pArg1->n28, (void*)(unsigned long long)nLocal13), &((Object_14386FDA0_5*)((long long)nLocal14))->n00))->p00 = pLocal12;
            pLocal12 = (short*)pLocal12 + pArg1->n0C;
        }
    }
    ((Object_14386FDA0_6*)sub_0000000143919560(&tLocal5, 0))->p00 = pArg1->p90;
    unsigned int nLocal20 = 1;
    for (; (void*)(unsigned long long)nLocal20 < sub_0000000143921BE0(&pArg1->n28); ++nLocal20)
    {
        ((Object_14386FDA0_6*)sub_0000000143919560(&tLocal5, (void*)(unsigned long long)nLocal20))->p00 = (short*)((Object_14386FDA0_6*)sub_0000000143919560(&tLocal5, (void*)(unsigned long long)(nLocal20 - 1)))->p00 + (nLocal1 * nLocal2);
    }
    int nLocal22 = 0;
    for (; nLocal22 < nLocal2; ++nLocal22)
    {
        int nLocal23 = 0;
        for (; nLocal23 < nLocal1; ++nLocal23)
        {
            unsigned short nLocal24;
            sub_00000001431F1980(&nLocal24);
            unsigned int nLocal25 = 0;
            unsigned short nLocal30;
            for (; (void*)(unsigned long long)nLocal25 < sub_0000000143921BE0(&pArg1->n28); ++nLocal25)
            {
                int nLocal26 = 0;
                for (; nLocal26 < 8; ++nLocal26)
                {
                    int nLocal27 = 0;
                    for (; nLocal27 < 8; ++nLocal27)
                    {
                        int nLocal28 = nLocal27 + nLocal23 * 8;
                        int nLocal29 = nLocal26 + nLocal22 * 8;
                        if (nLocal28 >= pArg1->n0C)
                        {
                            nLocal28 = pArg1->n0C - (nLocal28 - (pArg1->n0C - 1));
                        }
                        if (nLocal28 < 0)
                        {
                            nLocal28 = pArg1->n0C - 1;
                        }
                        if (nLocal29 >= pArg1->n10)
                        {
                            nLocal29 = pArg1->n10 - (nLocal29 - (pArg1->n10 - 1));
                        }
                        if (nLocal29 < 0)
                        {
                            nLocal29 = pArg1->n10 - 1;
                        }
                        nLocal30 = ((unsigned short*)((Object_14386FDA0_4*)sub_0000000143919660(sub_0000000143919F60(&pArg1->n28, (void*)(unsigned long long)nLocal25), &((Object_14386FDA0_7*)((long long)nLocal29))->n00))->p00)[nLocal28];
                        if (pArg1->p18)
                        {
                            sub_0000000143921A50(&nLocal24, ((unsigned short*)pArg1->p18)[(unsigned int)nLocal30]);
                        }
                        else
                        {
                            void* pLocal31 = &nLocal30;
                            short nLocal32;
                            sub_00000001439154C0(&pLocal31, &nLocal32);
                            sub_0000000143921A50(&nLocal24, (unsigned short)nLocal32);
                        }
                        float fLocal33 = sub_00000001431F2530(&nLocal24);
                        ((float*)((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, (void*)(unsigned long long)nLocal25))->p00)[nLocal27 + nLocal26 * 8] = fLocal33;
                    }
                }
            }
            if (sub_0000000143921BE0(&pArg1->n28) == (void*)3)
            {
                sub_000000014386B390((float*)((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, 0))->p00, (float*)((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, (void*)1))->p00, (float*)((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, (void*)2))->p00);
            }
            unsigned int nLocal34 = 0;
            for (; (void*)(unsigned long long)nLocal34 < sub_0000000143921BE0(&pArg1->n28); ++nLocal34)
            {
                sub_000000014386C880(((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, (void*)(unsigned long long)nLocal34))->p00);
                if (!nLocal34)
                {
                    int nLocal35 = 0;
                    for (; nLocal35 < 64; ++nLocal35)
                    {
                        alignas(2) unsigned short nLocal38;
                        alignas(2) unsigned short nLocal37;
                        sub_00000001431F2190((unsigned short*)(&aLocal4[nLocal35]), ((Object_14386FDA0_9*)sub_0000000143870CB0(pArg1, &nLocal38, ((Object_14386FDA0_10*)sub_00000001431F1890(&nLocal37, ((float*)((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, (void*)(unsigned long long)nLocal34))->p00)[nLocal35]))->n00, pArg1->f08 * pArg1->a98[nLocal35]))->n00);
                    }
                }
                else
                {
                    int nLocal39 = 0;
                    for (; nLocal39 < 64; ++nLocal39)
                    {
                        alignas(2) unsigned short nLocal42;
                        alignas(2) unsigned short nLocal41;
                        sub_00000001431F2190((unsigned short*)(&aLocal4[nLocal39]), ((Object_14386FDA0_9*)sub_0000000143870CB0(pArg1, &nLocal42, ((Object_14386FDA0_10*)sub_00000001431F1890(&nLocal41, ((float*)((Object_14386FDA0_8*)sub_0000000143919D60(&pArg1->n68, (void*)(unsigned long long)nLocal34))->p00)[nLocal39]))->n00, pArg1->f08 * pArg1->a198[nLocal39]))->n00);
                    }
                }
                sub_0000000143870950(pArg1, aLocal3, aLocal4);
                int nLocal43 = 0;
                for (; nLocal43 < 64; ++nLocal43)
                {
                    void* pLocal44 = &nLocal30;
                    sub_0000000143915A20(&pLocal44, sub_0000000143838DF0(&aLocal3[nLocal43]));
                    sub_0000000143921A50(&aLocal3[nLocal43], nLocal30);
                }
                Object_14386FDA0_12* pLocal45 = (Object_14386FDA0_12*)sub_0000000143919560(&tLocal5, (void*)(unsigned long long)nLocal34);
                pLocal45->p00->n00 = sub_0000000143838DF0(&aLocal3[0]);
                pLocal45->p00 = (Object_14386FDA0_11*)(&pLocal45->p00->n02);
                ++pArg1->n24;
                sub_0000000143870DC0((Object_143870DC0*)pArg1, (short*)aLocal3, (unsigned short**)(&pLocal7));
            }
        }
    }
    sub_00000001439189C0(&tLocal10);
    sub_0000000143918AC0(&tLocal5);
}
