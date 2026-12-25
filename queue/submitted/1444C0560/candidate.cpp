// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444AA100;
struct Object_1444AD680;
struct Object_1444C0560;
struct Object_1444C0560_1;
struct Object_1444C0560_2;
struct Object_1444C0560_3;
struct Object_1444C0560_4;
struct Object_1444C0560_5;
struct Object_1444C0560_6;
struct Object_1444C0560_6
{
    char _unk0x00[0x4];
    char c04;                               // 0x04
};
struct Object_1444C0560_5
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1444C0560_4
{
    char _unk0x00[0x1A8];
    Object_1444C0560_6** p1A8;              // 0x1A8
    char _unk0x1B0[0x68];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                     // 0x250
};
struct Object_1444C0560_3
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
    char _unk0x6151[0x2B7];
    unsigned char n6408;                    // 0x6408
    unsigned char n6409;                    // 0x6409
    char _unk0x640A[0x22];
    int n642C;                              // 0x642C
    char _unk0x6430[0xDD28];
    unsigned char n14158;                   // 0x14158
    char _unk0x14159[0xF];
    unsigned char an14168[1];               // 0x14168
    char _unk0x14169[0x1];
    unsigned char n1416A;                   // 0x1416A
    char _unk0x1416B[0x6C8D];
    void* p1ADF8;                           // 0x1ADF8
};
struct Object_1444C0560_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1444C0560_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45F3];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x34];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x84C3C];
    int nB207C;                             // 0xB207C
    char _unk0xB2080[0x138];
    unsigned char nB21B8;                   // 0xB21B8
    char _unk0xB21B9[0x1EF];
    void* pB23A8;                           // 0xB23A8
};
struct Object_1444C0560
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
};
struct Object_1444AA100
{
    char _unk0x00[0x18];
};
struct Object_1444AD680
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1C8];
    int n338;                               // 0x338
    char _unk0x33C[0x2C];
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    void** p408;                            // 0x408
    char _unk0x410[0x30];
    void* p440;                             // 0x440
    char _unk0x448[0xCA0];
    unsigned char n10E8;                    // 0x10E8
};

extern char g_0000000149CBA5C4[];   // 0x0000000149CBA5C4
extern char g_0000000149CBB400[];   // 0x0000000149CBB400
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444AA100(Object_1444AA100*);   // 0x00000001444AA100
int sub_00000001444ACFB0(void*, int, int);   // 0x00000001444ACFB0
int sub_00000001444AD680(Object_1444AD680*, unsigned char*, unsigned char, int, int);   // 0x00000001444AD680
void sub_00000001444AFDD0(void*, void*, void*, int, int, unsigned char);   // 0x00000001444AFDD0
void sub_00000001444B2300(void*, void*, void*, int, int);   // 0x00000001444B2300
void sub_00000001444B65F0(void*, void*, void*, int, int, unsigned char);   // 0x00000001444B65F0
void sub_00000001444B67F0(void*, void*, void*, void*, int, int);   // 0x00000001444B67F0
void sub_00000001444BCF80(void*, void*, void*, void*, int, int, unsigned char, void*, int, void*, void*);   // 0x00000001444BCF80
void sub_00000001444BE620(void*, void*, void*, void*, void*, int, int, unsigned char, int, void*, void*);   // 0x00000001444BE620
void sub_00000001444BF670(void*, void*, void*, void*, void*, int, int, unsigned char, int, void*, void*);   // 0x00000001444BF670

// 0x00000001444C0560
void sub_00000001444C0560(Object_1444C0560_1* pArg1, Object_1444C0560_3* pArg2, Object_1444C0560_2* pArg3, int nArg4, void* pArg5)
{
    Object_1444C0560* pLocal1 = (Object_1444C0560*)(&pArg1->nB21B8);
    Object_1444AD680* pLocal2 = (Object_1444AD680*)(&pArg1->n28E10);
    Object_1444C0560_2* pLocal3 = pArg3;
    Object_1444C0560_3* pLocal4 = pArg2;
    Object_1444C0560_4* pLocal5 = (Object_1444C0560_4*)(&pLocal4->n6150);
    int nLocal6 = pLocal3->n08;
    int nLocal7 = pLocal3->n0C;
    memset(&pLocal5->n218, 0, 48);
    memset(&pLocal5->n250, 0, 8);
    for (int nLocal8 = nLocal6; nLocal8 < nLocal7; nLocal8 += 8)
    {
        Object_1444C0560_5* pLocal9 = (Object_1444C0560_5*)(&pLocal2->n10E8);
        int nLocal10 = pLocal2->n368 * nArg4 + nLocal8;
        void* pLocal11 = &pLocal2->p408[nLocal10];
        int nLocal12 = pLocal1->n60;
        unsigned char nLocal13 = 12;
        int nLocal14 = 0;
        pLocal4->n642C = -1;
        memset(&pLocal4->n14158, 0, 16);
        Object_1444AA100 tLocal15;
        sub_00000001444AA100(&tLocal15);
        pLocal4->an14168[0] = 0;
        pLocal4->an14168[1] = 0;
        pLocal4->n1416A = 0;
        if (pLocal9->n00)
        {
            void* pLocal16 = pLocal9->n01 ? pArg1->pB23A8 : pLocal2->p440;
            int nLocal17 = sub_00000001444AD680(pLocal2, (unsigned char*)pLocal16, 12, nArg4, nLocal8);
            nLocal14 = sub_00000001444ACFB0(pLocal9, nLocal17, 3);
            if (nLocal14 != 0)
                nLocal12 = 1;
        }
        switch (nLocal12)
        {
        case 3:
            sub_00000001444B2300(pArg1, pLocal3, pLocal4, nArg4, nLocal8);
            sub_00000001444BF670(pArg1, pArg2, pArg3, pLocal11, pArg5, nArg4, nLocal8, 12, 1, &tLocal15, pArg2->p1ADF8);
            break;
        case 4:
            sub_00000001444B67F0(pArg1, pLocal3, pLocal4, pLocal11, nArg4, nLocal8);
            sub_00000001444BF670(pArg1, pArg2, pArg3, pLocal11, pArg5, nArg4, nLocal8, 12, 1, &tLocal15, pArg2->p1ADF8);
            break;
        case 1:
            if (nLocal14 == 0)
                nLocal13 = pLocal1->n64;
            sub_00000001444B65F0(pArg1, pLocal3, pLocal11, nArg4, nLocal8, nLocal13);
            sub_00000001444BF670(pArg1, pArg2, pArg3, pLocal11, pArg5, nArg4, nLocal8, 12, 1, &tLocal15, pArg2->p1ADF8);
            break;
        case 2:
            sub_00000001444AFDD0(pArg1, pLocal3, pLocal4, nArg4, nLocal8, 12);
            if (pArg1->n2D404 == 0 && pArg1->nB207C != 0 && pLocal2->n338 != 0 || pArg1->n2D43C == 3 && pLocal2->n10E8 && pLocal5->p1A8[0]->c04)
            {
                if (pLocal2->n168 <= 352 && pLocal2->n16C <= 288)
                    pLocal4->n6409 = 9;
                else
                    pLocal4->n6409 = 12;
                pLocal4->n6408 = 3;
                sub_00000001444BCF80(pArg1, pArg2, pArg3, pArg5, nArg4, nLocal8, 12, &tLocal15, 1, (void*)0x7FFFFFFFFFFFFFFF, pArg2->p1ADF8);
            }
            else
            {
                sub_00000001444B2300(pArg1, pLocal3, pLocal4, nArg4, nLocal8);
                if (pLocal2->n338 == 0)
                    sub_00000001444BF670(pArg1, pArg2, pArg3, pLocal11, pArg5, nArg4, nLocal8, 12, 1, &tLocal15, pArg2->p1ADF8);
                else
                    sub_00000001444BE620(pArg1, pArg2, pArg3, pLocal11, pArg5, nArg4, nLocal8, 12, 1, &tLocal15, pArg2->p1ADF8);
            }
            break;
        default:
            (void)(0 || (_wassert((wchar_t const*)g_0000000149CBA5C4, (wchar_t const*)g_0000000149CBB400, 0xE9F), 0));
        }
    }
}
