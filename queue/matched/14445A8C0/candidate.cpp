// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14445A8C0)(void*, int, void*, int);
typedef void (*Fn_14445A8C0_1)(void*, int, void*, int, void*);
struct Object_14445A8C0;
struct Object_14445A8C0_1;
struct Object_14445A8C0_10;
struct Object_14445A8C0_11;
struct Object_14445A8C0_12;
struct Object_14445A8C0_2;
struct Object_14445A8C0_3;
struct Object_14445A8C0_4;
struct Object_14445A8C0_5;
struct Object_14445A8C0_6;
struct Object_14445A8C0_7;
struct Object_14445A8C0_8;
struct Object_14445A8C0_9;
struct Object_14445A8C0_12
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445A8C0_11
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445A8C0_10
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0xC];
};
struct Object_14445A8C0_9
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445A8C0_8
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x18];
};
struct Object_14445A8C0_7
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445A8C0_6
{
    Fn_14445A8C0 p00;                       // 0x00
    char _unk0x08[0x30];
    Fn_14445A8C0_1 p38;                     // 0x38
};
struct Object_14445A8C0_5
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445A8C0_4
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445A8C0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14445A8C0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x2064];
};
struct Object_14445A8C0_1
{
    char _unk0x00[0x2018];
    Object_14445A8C0_2 at2018[1];           // 0x2018
    char _unk0x4088[0x20C8];
    unsigned char n6150;                    // 0x6150
    char _unk0x6151[0x36F];
    int n64C0;                              // 0x64C0
    int n64C4;                              // 0x64C4
    int n64C8;                              // 0x64C8
    int n64CC;                              // 0x64CC
};
struct Object_14445A8C0
{
    char _unk0x00[0x20];
    Object_14445A8C0_3 at20[1];             // 0x20
    char _unk0x30[0x50];
};

extern char g_0000000149CB6B80[];   // 0x0000000149CB6B80
extern char g_0000000149CB6C18[];   // 0x0000000149CB6C18
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000144425F60(void*, int, int, int, int);   // 0x0000000144425F60
void* sub_00000001444572F0(void*, void*);   // 0x00000001444572F0
int sub_00000001444574A0(void*, void*, void*, int);   // 0x00000001444574A0

// 0x000000014445A8C0
int sub_000000014445A8C0(Object_14445A8C0_1* pArg1, void* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, Object_14445A8C0_6* pArg7, Object_14445A8C0_5* pArg8)
{
    Object_14445A8C0* pLocal1 = (Object_14445A8C0*)(&pArg1->n6150);
    Object_14445A8C0_2* pLocal2 = &pArg1->at2018[0];
    Object_14445A8C0_3* pLocal3 = &(&pLocal1[0])->at20[0];
    Object_14445A8C0_4 tLocal4;
    tLocal4.n00 = pArg8->n00;
    tLocal4.n02 = pArg8->n02;
    unsigned int nLocal5 = 0x7FFFFFFF;
    int nLocal6 = nArg5 > 1 ? nArg5 : 4;
    (void)(nArg5 >= 1 || (_wassert((wchar_t const*)g_0000000149CB6C18, (wchar_t const*)g_0000000149CB6B80, 0x5E0), 0));
    sub_0000000144425F60(&tLocal4, pArg1->n64C0, pArg1->n64C4, pArg1->n64C8, pArg1->n64CC);
    *pArg3 = *(int*)&tLocal4;
    int nLocal7 = pArg7->p00(pLocal2->p00, pLocal2->n08, sub_00000001444572F0(pLocal3, &tLocal4), pLocal3->n08);
    nLocal5 = nLocal7 + sub_00000001444574A0(pArg1, &tLocal4, pArg2, nArg6);
    int nLocal8 = -nArg4 > pArg1->n64C8 - tLocal4.n00 ? -nArg4 : pArg1->n64C8 - tLocal4.n00;
    int nLocal9 = -nArg4 > pArg1->n64C0 - tLocal4.n02 ? -nArg4 : pArg1->n64C0 - tLocal4.n02;
    int nLocal10 = nArg4 < pArg1->n64CC - tLocal4.n00 ? nArg4 : pArg1->n64CC - tLocal4.n00;
    int nLocal11 = nArg4 < pArg1->n64C4 - tLocal4.n02 ? nArg4 : pArg1->n64C4 - tLocal4.n02;
    for (int nLocal12 = nLocal8; nLocal12 <= nLocal10; nLocal12 += nArg5)
    {
        for (int nLocal13 = nLocal9; nLocal13 <= nLocal11; nLocal13 += nLocal6)
        {
            if (nArg5 > 1)
            {
                Object_14445A8C0_7 tLocal14;
                tLocal14.n00 = (short)(tLocal4.n00 + nLocal12);
                tLocal14.n02 = (short)(tLocal4.n02 + nLocal13);
                unsigned int nLocal15 = pArg7->p00(pLocal2->p00, pLocal2->n08, sub_00000001444572F0(pLocal3, &tLocal14), pLocal3->n08);
                if (nLocal15 < nLocal5)
                {
                    nLocal15 += sub_00000001444574A0(pArg1, &tLocal14, pArg2, nArg6);
                    if (nLocal15 < nLocal5)
                    {
                        nLocal5 = nLocal15;
                        *pArg3 = *(int*)&tLocal14;
                    }
                }
            }
            else
            {
                int nLocal16;
                if (nLocal13 + 3 <= nLocal11)
                {
                    nLocal16 = 0;
                    Object_14445A8C0_8 tLocal17;
                    for (; nLocal16 < 4; ++nLocal16)
                    {
                        Object_14445A8C0_9 tLocal18;
                        tLocal18.n00 = (short)(tLocal4.n00 + nLocal12);
                        tLocal18.n02 = (short)(tLocal4.n02 + nLocal13 + nLocal16);
                        tLocal17.ap00[nLocal16] = sub_00000001444572F0(pLocal3, &tLocal18);
                    }
                    Object_14445A8C0_10 tLocal19;
                    pArg7->p38(pLocal2->p00, pLocal2->n08, &tLocal17, pLocal3->n08, &tLocal19);
                    nLocal16 = 0;
                    for (; nLocal16 < 4; ++nLocal16)
                    {
                        if (tLocal19.an00[nLocal16] < nLocal5)
                        {
                            Object_14445A8C0_11 tLocal20;
                            tLocal20.n00 = (short)(tLocal4.n00 + nLocal12);
                            tLocal20.n02 = (short)(tLocal4.n02 + nLocal13 + nLocal16);
                            long long nLocal21 = nLocal16;
                            unsigned int nLocal22 = sub_00000001444574A0(pArg1, &tLocal20, pArg2, nArg6) + tLocal19.an00[nLocal21];
                            if (nLocal22 < nLocal5)
                            {
                                nLocal5 = nLocal22;
                                *pArg3 = *(int*)&tLocal20;
                            }
                        }
                    }
                }
                else
                {
                    nLocal16 = 0;
                    for (; nLocal16 < nLocal11 - nLocal13; ++nLocal16)
                    {
                        Object_14445A8C0_12 tLocal23;
                        tLocal23.n00 = (short)(tLocal4.n00 + nLocal12);
                        tLocal23.n02 = (short)(tLocal4.n02 + nLocal13 + nLocal16);
                        unsigned int nLocal24 = pArg7->p00(pLocal2->p00, pLocal2->n08, sub_00000001444572F0(pLocal3, &tLocal23), pLocal3->n08);
                        if (nLocal24 < nLocal5)
                        {
                            nLocal24 += sub_00000001444574A0(pArg1, &tLocal23, pArg2, nArg6);
                            if (nLocal24 < nLocal5)
                            {
                                nLocal5 = nLocal24;
                                *pArg3 = *(int*)&tLocal23;
                            }
                        }
                    }
                }
            }
        }
    }
    return nLocal5;
}
