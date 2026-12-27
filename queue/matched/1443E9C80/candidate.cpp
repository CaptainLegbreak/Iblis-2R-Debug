// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D7110_4;
struct Object_1443E9C80;
struct Object_1443E9C80_1;
struct Object_1443E9C80_2;
struct Object_1443E9C80_3;
struct Object_1443E9C80_4;
struct Object_1443E9C80_5;
struct Object_1443E9C80_6;
struct Object_1443E9C80_7;
struct Object_1443E9C80_8;
struct Object_1443E9C80_9;
struct Object_1443E9C80_10;
struct Object_1443E9C80_11;
struct Object_1443E9C80_12;
struct Object_1443E9C80_13;
struct Object_1443E9C80_14;
struct Object_1443E9C80_15;
struct Object_1443E9C80_16;
struct Object_1443E9C80_17;
struct Object_1443E9C80_18;
struct Object_1443E9C80_19;
struct Object_1443E9C80_20;
struct Object_1443E9C80_21;
struct Object_1443E9C80_22;
struct Object_1443E9C80_23;
struct Object_1443E9C80_24;
struct Object_1443E9C80_14
{
    char _unk0x00[1152];
};
struct Object_1443E9C80
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x13AB];
    Object_1443E9C80_14 a242C[1];
};
struct Object_1443E9C80_1
{
    void* p00;                          // 0x00
};
struct Object_1443E9C80_2
{
    char _unk0x00[0x860];
    unsigned char n860;                 // 0x860
    char _unk0x861[0x6EF];
    void* pF50;                         // 0xF50
    void* pF58;                         // 0xF58
};
struct Object_1443E9C80_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    Object_1443E9C80_4* p28;            // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_1443E9C80_4
{
    char n00;                           // 0x00
};
struct Object_1443E9C80_5
{
    char n00;                           // 0x00
};
struct Object_1443E9C80_6
{
    char n00;                           // 0x00
};
struct Object_1443E9C80_7
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1443E9C80_8
{
    char _unk0x00[0xB];
};
struct Object_1443E9C80_9
{
    char _unk0x00[0x21];
};
struct Object_1443E9C80_11
{
    char _unk0x00[264];
};
struct Object_1443E9C80_10
{
    char _unk0x00[0x1C575];
    Object_1443E9C80_11 a1C575[1];
};
struct Object_1443E9C80_12
{
    long long _unk0x00[6];
};
struct Object_1443E9C80_13
{
    long long _unk0x00[18];
};
struct Object_1443E9C80_16
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1443E9C80_15
{
    Object_1443E9C80_16 a00[1];
};
struct Object_1443E9C80_17
{
    char _unk0x00[0xB];
};
struct Object_1443E9C80_18
{
    long long _unk0x00[6];
};
struct Object_1443E9C80_19
{
    char _unk0x00[0xB];
};
struct Object_1443E9C80_20
{
    char _unk0x00[0x21];
};
struct Object_1443E9C80_21
{
    long long _unk0x00[6];
};
struct Object_1443E9C80_22
{
    long long _unk0x00[18];
};
struct Object_1443E9C80_23
{
    char _unk0x00[0xB];
};
struct Object_1443E9C80_24
{
    long long _unk0x00[6];
};

extern Object_1442D7110_4* vp8_dct_value_tokens_ptr;   // 0x0000000148A3F9D8
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern unsigned char vp8_block2above[];   // 0x0000000148A38B50
extern unsigned char vp8_coef_bands[];   // 0x0000000148A392A0
// iblis: differs the types here are placeholders, and the code is the same
extern unsigned char vp8_prev_token_class[];   // 0x0000000148A392B0
// iblis: differs the types here are placeholders, and the code is the same
extern int vp8_default_zig_zag1d[];   // 0x0000000148A396E0

// 0x00000001443E9C80
void sub_00000001443E9C80(Object_1443E9C80* pArg1, Object_1443E9C80_1* pArg2, int nArg3, Object_1443E9C80_10* pArg4)
{
    Object_1443E9C80_2* pLocal1 = (Object_1443E9C80_2*)(&pArg1->n1080);
    Object_1443E9C80_7* pLocal2 = (Object_1443E9C80_7*)pArg2->p00;
    Object_1443E9C80_3* pLocal3 = (Object_1443E9C80_3*)(&pLocal1->n860);
    unsigned int nLocal4 = 0;
    int nLocal6;
    int nLocal7;
    void* pLocal8;
    Object_1443E9C80_5* pLocal9;
    Object_1443E9C80_6* pLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    for (; nLocal4 < 16; ++nLocal4, pLocal3 = (Object_1443E9C80_3*)(&pLocal3->n38))
    {
        int nLocal5 = pLocal3->p28->n00;
        nLocal6 = vp8_block2above[nLocal4];
        nLocal7 = ((unsigned char*)((void*)""))[nLocal4];
        pLocal8 = pLocal3->p00;
        pLocal9 = (Object_1443E9C80_5*)((char*)pLocal1->pF50 + nLocal6);
        pLocal10 = (Object_1443E9C80_6*)((char*)pLocal1->pF58 + nLocal7);
        nLocal11 = pLocal9->n00 + pLocal10->n00;
        nLocal12 = nArg3 ? 0 : 1;
        if (nLocal12 >= nLocal5)
        {
            pLocal2->n0A = 11;
            pLocal2->p00 = (Object_1443E9C80_8*)((Object_1443E9C80_9*)(&pArg4->a1C575[nArg3]) + nLocal12) + nLocal11;
            pLocal2->n0B = 0;
            ++((int*)((Object_1443E9C80_12*)((Object_1443E9C80_13*)(&pArg1->a242C[nArg3]) + nLocal12) + nLocal11))[11];
            pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
            pArg2->p00 = pLocal2;
            pLocal10->n00 = 0;
            pLocal9->n00 = 0;
            continue;
        }
        nLocal13 = (short)((unsigned short*)pLocal8)[nLocal12];
        pLocal2->n08 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n02;
        nLocal14 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n00;
        pLocal2->n0A = *(unsigned char*)((char*)&nLocal14 + 0);
        pLocal2->p00 = (Object_1443E9C80_8*)((Object_1443E9C80_9*)(&pArg4->a1C575[nArg3]) + nLocal12) + nLocal11;
        pLocal2->n0B = 0;
        ++((int*)((Object_1443E9C80_12*)((Object_1443E9C80_13*)(&pArg1->a242C[nArg3]) + nLocal12) + nLocal11))[nLocal14];
        nLocal11 = vp8_prev_token_class[nLocal14];
        pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
        ++nLocal12;
        nLocal5 <= 16 || (_wassert(L"eob <= 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\tokenize.c", 240), 0);
        for (; nLocal12 < nLocal5; ++nLocal12)
        {
            nLocal15 = vp8_default_zig_zag1d[nLocal12];
            nLocal16 = vp8_coef_bands[nLocal12];
            nLocal13 = (short)((unsigned short*)pLocal8)[nLocal15];
            pLocal2->n08 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n02;
            nLocal14 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n00;
            pLocal2->n0A = *(unsigned char*)((char*)&nLocal14 + 0);
            pLocal2->p00 = (Object_1443E9C80_17*)((Object_1443E9C80_9*)(&pArg4->a1C575[nArg3]) + nLocal16) + nLocal11;
            pLocal2->n0B = !nLocal11 ? 1 : 0;
            ++((int*)((Object_1443E9C80_18*)((Object_1443E9C80_13*)(&pArg1->a242C[nArg3]) + nLocal16) + nLocal11))[nLocal14];
            nLocal11 = vp8_prev_token_class[nLocal14];
            pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
        }
        if (nLocal12 < 16)
        {
            nLocal16 = vp8_coef_bands[nLocal12];
            pLocal2->n0A = 11;
            pLocal2->p00 = (Object_1443E9C80_17*)((Object_1443E9C80_9*)(&pArg4->a1C575[nArg3]) + nLocal16) + nLocal11;
            pLocal2->n0B = 0;
            ++((int*)((Object_1443E9C80_18*)((Object_1443E9C80_13*)(&pArg1->a242C[nArg3]) + nLocal16) + nLocal11))[11];
            pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
        }
        pArg2->p00 = pLocal2;
        pLocal10->n00 = 1;
        pLocal9->n00 = 1;
    }
    nLocal4 = 16;
    for (; nLocal4 < 24; ++nLocal4, pLocal3 = (Object_1443E9C80_3*)(&pLocal3->n38))
    {
        int nLocal17 = pLocal3->p28->n00;
        nLocal6 = vp8_block2above[nLocal4];
        nLocal7 = ((unsigned char*)((void*)""))[nLocal4];
        pLocal8 = pLocal3->p00;
        pLocal9 = (Object_1443E9C80_5*)((char*)pLocal1->pF50 + nLocal6);
        pLocal10 = (Object_1443E9C80_6*)((char*)pLocal1->pF58 + nLocal7);
        nLocal11 = pLocal9->n00 + pLocal10->n00;
        if (!nLocal17)
        {
            pLocal2->n0A = 11;
            pLocal2->p00 = (Object_1443E9C80_19*)(&((Object_1443E9C80_20*)(&pArg4->a1C575[2]))[0]) + nLocal11;
            pLocal2->n0B = 0;
            ++((int*)((Object_1443E9C80_21*)(&((Object_1443E9C80_22*)(&pArg1->a242C[2]))[0]) + nLocal11))[11];
            pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
            pArg2->p00 = pLocal2;
            pLocal10->n00 = 0;
            pLocal9->n00 = 0;
            continue;
        }
        nLocal13 = (short)((unsigned short*)pLocal8)[0];
        pLocal2->n08 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n02;
        nLocal14 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n00;
        pLocal2->n0A = *(unsigned char*)((char*)&nLocal14 + 0);
        pLocal2->p00 = (Object_1443E9C80_19*)(&((Object_1443E9C80_20*)(&pArg4->a1C575[2]))[0]) + nLocal11;
        pLocal2->n0B = 0;
        ++((int*)((Object_1443E9C80_21*)(&((Object_1443E9C80_22*)(&pArg1->a242C[2]))[0]) + nLocal11))[nLocal14];
        nLocal11 = vp8_prev_token_class[nLocal14];
        pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
        nLocal12 = 1;
        nLocal17 <= 16 || (_wassert(L"eob <= 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\tokenize.c", 309), 0);
        for (; nLocal12 < nLocal17; ++nLocal12)
        {
            nLocal15 = vp8_default_zig_zag1d[nLocal12];
            nLocal16 = vp8_coef_bands[nLocal12];
            nLocal13 = (short)((unsigned short*)pLocal8)[nLocal15];
            pLocal2->n08 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n02;
            nLocal14 = ((Object_1443E9C80_15*)vp8_dct_value_tokens_ptr)->a00[nLocal13].n00;
            pLocal2->n0A = *(unsigned char*)((char*)&nLocal14 + 0);
            pLocal2->p00 = (Object_1443E9C80_23*)((Object_1443E9C80_20*)(&pArg4->a1C575[2]) + nLocal16) + nLocal11;
            pLocal2->n0B = !nLocal11 ? 1 : 0;
            ++((int*)((Object_1443E9C80_24*)((Object_1443E9C80_22*)(&pArg1->a242C[2]) + nLocal16) + nLocal11))[nLocal14];
            nLocal11 = vp8_prev_token_class[nLocal14];
            pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
        }
        if (nLocal12 < 16)
        {
            nLocal16 = vp8_coef_bands[nLocal12];
            pLocal2->n0A = 11;
            pLocal2->p00 = (Object_1443E9C80_23*)((Object_1443E9C80_20*)(&pArg4->a1C575[2]) + nLocal16) + nLocal11;
            pLocal2->n0B = 0;
            ++((int*)((Object_1443E9C80_24*)((Object_1443E9C80_22*)(&pArg1->a242C[2]) + nLocal16) + nLocal11))[11];
            pLocal2 = (Object_1443E9C80_7*)(&pLocal2->n10);
        }
        pArg2->p00 = pLocal2;
        pLocal10->n00 = 1;
        pLocal9->n00 = 1;
    }
}
