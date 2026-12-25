// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444AD680;
struct Object_1444BB760;
struct Object_1444BB760_1;
struct Object_1444BB760_10;
struct Object_1444BB760_2;
struct Object_1444BB760_3;
struct Object_1444BB760_4;
struct Object_1444BB760_5;
struct Object_1444BB760_6;
struct Object_1444BB760_7;
struct Object_1444BB760_8;
struct Object_1444BB760_9;
struct Object_1444BB760_10
{
    char _unk0x00[0x18];
};
struct Object_1444BB760_9
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x327];
};
struct Object_1444BB760_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x327];
};
struct Object_1444BB760_7
{
    char _unk0x00[0x658];
    Object_1444BB760_9 at658[1];            // 0x658
    char _unk0x980[0x328];
    Object_1444BB760_8 atCA8[1];            // 0xCA8
    char _unk0xFD0[0x28];
};
struct Object_1444BB760_6
{
    char _unk0x00[0x320];
    unsigned char n320;                     // 0x320
    char _unk0x321[0x7];
};
struct Object_1444BB760_5
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1444BB760_4
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0xF];
    int n74;                                // 0x74
    char _unk0x78[0x44];
    int nBC;                                // 0xBC
};
struct Object_1444BB760_3
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                     // 0x250
};
struct Object_1444BB760_2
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
    char _unk0x14159[0x6C8F];
    Object_1444BB760_6* p1ADE8;             // 0x1ADE8
    Object_1444BB760_7* p1ADF0;             // 0x1ADF0
    int* p1ADF8;                            // 0x1ADF8
};
struct Object_1444BB760_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1444BB760
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x4893];
    int n2D6A4;                             // 0x2D6A4
    char _unk0x2D6A8[0x84B10];
    unsigned char nB21B8;                   // 0xB21B8
    char _unk0xB21B9[0x1EF];
    void* pB23A8;                           // 0xB23A8
};
struct Object_1444AD680
{
    char _unk0x00[0x338];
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

int sub_00000001444ACFB0(void*, int, int);   // 0x00000001444ACFB0
int sub_00000001444AD680(Object_1444AD680*, unsigned char*, unsigned char, int, int);   // 0x00000001444AD680
bool sub_00000001444AFC80(void*, void*, int, int);   // 0x00000001444AFC80
void sub_00000001444AFDD0(void*, void*, void*, int, int, unsigned char);   // 0x00000001444AFDD0
void sub_00000001444B2300(void*, void*, void*, int, int);   // 0x00000001444B2300
void sub_00000001444B65F0(void*, void*, void*, int, int, unsigned char);   // 0x00000001444B65F0
void sub_00000001444B7C60(void*, void*, void*, void*, void*, int, int, unsigned char, void*, void*, int, void*);   // 0x00000001444B7C60
void sub_00000001444B9510(void*, void*, void*, int, int, void*, void*);   // 0x00000001444B9510
void sub_00000001444B9CF0(void*, void*, void*, void*, int, int, unsigned char, void*, void*, void*);   // 0x00000001444B9CF0

// 0x00000001444BB760
void sub_00000001444BB760(Object_1444BB760* pArg1, Object_1444BB760_2* pArg2, Object_1444BB760_1* pArg3, int nArg4, void* pArg5)
{
    Object_1444AD680* pLocal1 = (Object_1444AD680*)(&pArg1->n28E10);
    Object_1444BB760_1* pLocal2 = pArg3;
    Object_1444BB760_2* pLocal3 = pArg2;
    Object_1444BB760_3* pLocal4 = (Object_1444BB760_3*)(&pLocal3->n6150);
    Object_1444BB760_4* pLocal5 = (Object_1444BB760_4*)(&pArg1->nB21B8);
    int nLocal6 = pLocal2->n08;
    int nLocal7 = pLocal2->n0C;
    memset(&pLocal4->n218, 0, 48);
    memset(&pLocal4->n250, 0, 8);
    for (int nLocal8 = nLocal6; nLocal8 < nLocal7; nLocal8 += 8)
    {
        Object_1444BB760_5* pLocal9 = (Object_1444BB760_5*)(&pLocal1->n10E8);
        int nLocal10 = 0;
        int nLocal11 = pLocal1->n368 * nArg4 + nLocal8;
        void* pLocal12 = &pLocal1->p408[nLocal11];
        if (pLocal5->nBC != 0)
        {
            int nLocal13 = 0;
            for (; nLocal13 < 64; ++nLocal13)
            {
                pArg2->p1ADE8[nLocal13].n320 = 4;
            }
            nLocal13 = 0;
            for (; nLocal13 < 64; ++nLocal13)
            {
                (&pArg2->p1ADF0[nLocal13])->atCA8[0].n00 = 4;
                (&pArg2->p1ADF0[nLocal13])->atCA8[1].n00 = 4;
                (&pArg2->p1ADF0[nLocal13])->at658[0].n00 = 4;
                (&pArg2->p1ADF0[nLocal13])->at658[1].n00 = 4;
            }
        }
        memset(&pLocal3->n14158, 0, 16);
        *pArg2->p1ADF8 = 0;
        if (pLocal9->n00)
        {
            void* pLocal14 = pLocal9->n01 ? pArg1->pB23A8 : pLocal1->p440;
            int nLocal15 = sub_00000001444AD680(pLocal1, (unsigned char*)pLocal14, 12, nArg4, nLocal8);
            nLocal10 = sub_00000001444ACFB0(pLocal9, nLocal15, 3);
        }
        pLocal3->n642C = -1;
        void* pLocal16;
        int nLocal17;
        if (pLocal5->n60 == 1 || nLocal10 != 0)
        {
            unsigned char nLocal18 = (unsigned char)(nLocal10 != 0 ? 12 : pLocal5->n64);
            sub_00000001444AFDD0(pArg1, pLocal2, pLocal3, nArg4, nLocal8, 12);
            sub_00000001444B65F0(pArg1, pLocal2, pLocal12, nArg4, nLocal8, nLocal18);
            sub_00000001444B7C60(pArg1, pArg2, pArg3, pLocal12, pArg5, nArg4, nLocal8, 12, &nLocal17, &pLocal16, 1, pArg2->p1ADF8);
        }
        else if (pArg1->n2D6A4 != 0)
        {
            sub_00000001444AFDD0(pArg1, pLocal2, pLocal3, nArg4, nLocal8, 12);
            bool bLocal19 = sub_00000001444AFC80(pArg1, pLocal3, nArg4, nLocal8);
            sub_00000001444B65F0(pArg1, pLocal2, pLocal12, nArg4, nLocal8, bLocal19);
            sub_00000001444B7C60(pArg1, pArg2, pArg3, pLocal12, pArg5, nArg4, nLocal8, 12, &nLocal17, &pLocal16, 1, pArg2->p1ADF8);
        }
        else if (pLocal5->n60 == 3 && pLocal1->n338 != 0)
        {
            sub_00000001444B2300(pArg1, pLocal2, pLocal3, nArg4, nLocal8);
            sub_00000001444B7C60(pArg1, pArg2, pArg3, pLocal12, pArg5, nArg4, nLocal8, 12, &nLocal17, &pLocal16, 1, pArg2->p1ADF8);
        }
        else
        {
            if (pLocal5->n74 != 0)
            {
                sub_00000001444AFDD0(pArg1, pLocal2, pLocal3, nArg4, nLocal8, 12);
                sub_00000001444B9510(pArg1, pLocal2, pLocal4, nArg4, nLocal8, &pLocal3->n6408, &pLocal3->n6409);
            }
            Object_1444BB760_10 tLocal20;
            sub_00000001444B9CF0(pArg1, pArg2, pArg3, pArg5, nArg4, nLocal8, 12, &tLocal20, (void*)0x7FFFFFFFFFFFFFFF, pArg2->p1ADF8);
        }
    }
}
