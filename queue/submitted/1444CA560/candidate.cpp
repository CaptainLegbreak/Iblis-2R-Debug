// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444CA560;
struct Object_1444CA560_1;
struct Object_1444CA560_2;
struct Object_1444CA560_3;
struct Object_1444CA920_1;
struct Object_1444FA330;
struct Object_1444FA360;
struct Object_1444CA560_3
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_1444CA560_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    long long n30;                          // 0x30
    long long n38;                          // 0x38
    char _unk0x40[0x8];
    double d48;                             // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    double d58;                             // 0x58
    int an60[1];                            // 0x60
};
struct Object_1444CA560_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1444CA560
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x20];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0x8];
    int n370;                               // 0x370
    int n374;                               // 0x374
    char _unk0x378[0xD70];
    unsigned char n10E8;                    // 0x10E8
    char _unk0x10E9[0x343B];
    int n4524;                              // 0x4524
    char _unk0x4528[0x4];
    int n452C;                              // 0x452C
};
struct Object_1444CA920_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89017];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x57F];
    void* pB23A8;                           // 0xB23A8
    char _unk0xB23B0[0x20];
    Object_1444CA560_2* pB23D0;             // 0xB23D0
    char _unk0xB23D8[0x988];
    unsigned char nB2D60;                   // 0xB2D60
    char _unk0xB2D61[0xBB];
    int nB2E1C;                             // 0xB2E1C
    char _unk0xB2E20[0x9894];
    int nBC6B4;                             // 0xBC6B4
};

void sub_00000001401FA900();   // 0x00000001401FA900
void sub_00000001443B93A0(void*);   // 0x00000001443B93A0
void sub_00000001443B9400(void*, int, int);   // 0x00000001443B9400
void sub_00000001443B9480(void*, int, int, unsigned int);   // 0x00000001443B9480
int sub_00000001444AA140(void*, int);   // 0x00000001444AA140
void sub_00000001444CA920(Object_1444CA920_1*);   // 0x00000001444CA920
int sub_00000001444CAB50(void*, int, double);   // 0x00000001444CAB50
void sub_00000001444CAC10(void*);   // 0x00000001444CAC10
int sub_00000001444CBA70(int, int, int);   // 0x00000001444CBA70
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
void sub_00000001444FA330(Object_1444FA330*);   // 0x00000001444FA330
void sub_00000001444FA360(Object_1444FA360*);   // 0x00000001444FA360
void sub_00000001444FA390(void*, int, int);   // 0x00000001444FA390

// 0x00000001444CA560
void sub_00000001444CA560(Object_1444CA920_1* pArg1)
{
    Object_1444CA560* pLocal1 = (Object_1444CA560*)(&pArg1->n28E10);
    Object_1444CA560_1* pLocal2 = (Object_1444CA560_1*)(&pArg1->nB1E28);
    Object_1444CA560_2* pLocal3 = pArg1->pB23D0;
    Object_1444CA560_3* pLocal4 = (Object_1444CA560_3*)(&pLocal1->n10E8);
    int nLocal5 = 1;
    if (pLocal1->n4524 == 0)
        pLocal3->d58 = 0.0;
    if (nLocal5 == 0 || pLocal1->n338 == 0 || pArg1->nB2D60 || pArg1->nB2E1C > 0)
    {
        void* pLocal6 = pArg1->pB23A8;
        memset(pLocal6, 0, pLocal1->n35C * pLocal1->n364);
        sub_00000001444FA360((Object_1444FA360*)(&pLocal1->n10E8));
        if (pLocal1->n338 == 0)
        {
            memset(pLocal3->p28, 255, pLocal1->n35C * pLocal1->n364);
            pLocal3->n08 = 0;
        }
        return;
    }
    else
    {
        int nLocal7 = 0;
        double dLocal8 = sub_00000001444CD8E0(pLocal1->n370, pLocal1->n452C);
        sub_00000001401FA900();
        pLocal3->n30 = (long long)pLocal2->n0C << 8 << 2;
        pLocal3->n38 = (long long)(dLocal8 * dLocal8) << 2;
        sub_00000001444FA330((Object_1444FA330*)(&pLocal1->n10E8));
        sub_00000001443B93A0(pLocal4);
        pLocal4->n03 = 0;
        sub_00000001444FA390(pLocal4, 0, 0);
        sub_00000001443B9400(pLocal4, 1, 0);
        sub_00000001443B9400(pLocal4, 2, 0);
        nLocal7 = sub_00000001444CAB50(pArg1, pLocal1->n370, pLocal3->d48);
        pLocal3->an60[1] = nLocal7;
        int nLocal9 = sub_00000001444CBA70(pLocal1->n370 + pLocal1->n374 + nLocal7, 0, 255);
        pLocal3->n1C = sub_00000001444AA140(pArg1, nLocal9);
        sub_00000001443B9480(pLocal4, 1, 0, nLocal7);
        nLocal7 = sub_00000001444CAB50(pArg1, pLocal1->n370, 0.1 * (double)pLocal3->n50 * pLocal3->d48 > 4.0 ? 4.0 : 0.1 * (double)pLocal3->n50 * pLocal3->d48);
        pLocal3->an60[2] = nLocal7;
        sub_00000001443B9480(pLocal4, 2, 0, nLocal7);
        if (pArg1->nBC6B4 != 0)
            sub_00000001444CA920(pArg1);
        sub_00000001444CAC10(pArg1);
    }
}
