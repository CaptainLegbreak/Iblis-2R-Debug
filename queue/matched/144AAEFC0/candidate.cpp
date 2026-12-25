// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143671220;
struct Object_143671220_1;
struct Object_143671E00;
struct Object_143673880_3;
struct Object_144AAF520;
struct Object_144AAF810;
struct Object_144AAF9E0_1;
struct Object_144AAFF30;
struct Object_144AAEFC0;
struct Object_144AAEFC0_1;
struct Object_144AAEFC0_2;
struct Object_144AAEFC0_3;
struct Object_144AAEFC0_4;
struct Object_144AAEFC0_5;
struct Object_144AAEFC0_6;
struct Object_144AAEFC0_7;
struct Object_144AAEFC0_8;
struct Object_144AAEFC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    void* p98;                          // 0x98
};
struct Object_144AAEFC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144AAEFC0_2
{
    void* p00;                          // 0x00
};
struct Object_144AAEFC0_3
{
    long long _unk0x00[1];
};
struct Object_144AAEFC0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_144AAEFC0_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_144AAEFC0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144AAEFC0_7
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    char _unk0x68[0x10];
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    unsigned char n90;                  // 0x90
};
struct Object_144AAEFC0_8
{
    void* _unk0x00[2];
};

void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
bool sub_000000014310BF30(void*, void*);   // 0x000000014310BF30
int sub_0000000143665720(void*, int, ...);   // 0x0000000143665720
int sub_0000000143671220(Object_143671220*, Object_143671220_1*);   // 0x0000000143671220
int sub_00000001436718D0(void*, void*, int, int, void*);   // 0x00000001436718D0
// iblis: differs the result is used here
int sub_0000000143671A50(Object_143673880_3*, int*);   // 0x0000000143671A50
void* sub_0000000143671E00(Object_143671E00*, int*);   // 0x0000000143671E00
void sub_0000000144AAF520(Object_144AAF520*);   // 0x0000000144AAF520
void sub_0000000144AAF810(Object_144AAF810*);   // 0x0000000144AAF810
unsigned char sub_0000000144AAF9E0(Object_144AAF9E0_1*);   // 0x0000000144AAF9E0
void* sub_0000000144AAFF30(Object_144AAFF30*, void*);   // 0x0000000144AAFF30
int sub_0000000144AAFFD0(void*, int);   // 0x0000000144AAFFD0
void* sub_0000000144AB1030(void*, void*, void*);   // 0x0000000144AB1030
void* sub_0000000144AB1060(void*, void*, void*);   // 0x0000000144AB1060
bool sub_0000000144AB2CD0(void*, void*);   // 0x0000000144AB2CD0
bool sub_0000000144AB2D20(void*, void*);   // 0x0000000144AB2D20
bool sub_0000000144AB2E40(void*);   // 0x0000000144AB2E40
void* sub_0000000144AB2EB0(void*);   // 0x0000000144AB2EB0
void* sub_0000000144AB2EE0(void*);   // 0x0000000144AB2EE0
void sub_0000000144AB3300(void*, int, void*, void*);   // 0x0000000144AB3300
void* sub_0000000144AB6520(void*, void*);   // 0x0000000144AB6520
void* sub_0000000144AB6560(void*, void*);   // 0x0000000144AB6560
void* sub_0000000144AB65A0(void*, void*, void*);   // 0x0000000144AB65A0
void* sub_0000000144AB6640(void*, void*, void*);   // 0x0000000144AB6640
void sub_0000000144AB6710(void*, void*, void*);   // 0x0000000144AB6710

// 0x0000000144AAEFC0
bool sub_0000000144AAEFC0(Object_144AAEFC0* pArg1)
{
    sub_0000000144AAF810((Object_144AAF810*)pArg1);
    if (!sub_0000000144AAF9E0((Object_144AAF9E0_1*)pArg1))
    {
        return false;
    }
    if (pArg1->n90)
    {
        void* pLocal4;
        void* pLocal3;
        void* pLocal2;
        sub_0000000140381240(&pLocal2, sub_0000000144AB1060(&pLocal3, sub_00000001408A7800(&pLocal4), &((Object_144AAEFC0_1*)(&pArg1->p98))->n00));
        void* pLocal5;
        if (sub_000000014310BF30(&pLocal2, sub_0000000144AB1030(&pLocal5, (void*)"d", 0)))
        {
            return true;
        }
        pArg1->n90 = 0;
    }
    else
    {
        int nLocal6 = 0;
        if (sub_00000001436718D0(pArg1->p88, 0, 0, 0, &nLocal6))
        {
            return false;
        }
        if (!nLocal6)
        {
            pArg1->n90 = 1;
            void* pLocal7;
            *(Object_144AAEFC0_3*)&pArg1->p98 = *(Object_144AAEFC0_3*)&((Object_144AAEFC0_2*)sub_00000001408A7800(&pLocal7))->p00;
            return false;
        }
    }
    int nLocal8;
    sub_0000000143671A50((Object_143673880_3*)pArg1->p88, &nLocal8);
    Object_144AAEFC0_4* pLocal9;
    do
    {
        int nLocal10;
        pLocal9 = (Object_144AAEFC0_4*)sub_0000000143671E00((Object_143671E00*)pArg1->p88, &nLocal10);
        if (pLocal9 && pLocal9->n00 == 1)
        {
            void* pLocal11 = &pArg1->n60;
            void* pLocal12;
            sub_0000000144AB6710(pLocal11, &pLocal12, &pLocal9->p08);
            void* pLocal13 = &pArg1->n60;
            void* pLocal14;
            if (sub_0000000144AB2D20(&pLocal12, sub_0000000144AB6560(pLocal13, &pLocal14)))
            {
                void* pLocal15 = &pArg1->n08;
                void* pLocal16;
                sub_0000000144AB6640(pLocal15, &pLocal16, &((Object_144AAEFC0_5*)sub_0000000144AB2EE0(&pLocal12))->n08);
                void* pLocal17 = &pArg1->n08;
                void* pLocal18;
                if (sub_0000000144AB2CD0(&pLocal16, sub_0000000144AB6520(pLocal17, &pLocal18)))
                {
                    Object_144AAEFC0_7* pLocal19 = (Object_144AAEFC0_7*)(&((Object_144AAEFC0_6*)sub_0000000144AB2EB0(&pLocal16))->n08);
                    int nLocal20 = 0x36B3;
                    if (pLocal19->n58)
                    {
                        if (pLocal19->p50 == pLocal19->p60)
                        {
                            nLocal20 = sub_0000000144AAFFD0(pLocal9->p08, pLocal9->n10);
                        }
                    }
                    else
                    {
                        nLocal20 = sub_0000000144AAFFD0(pLocal9->p08, pLocal9->n10);
                    }
                    if (sub_0000000144AB2E40(&pLocal19->n28))
                    {
                        int nLocal21;
                        sub_0000000143665720(((Object_144AAEFC0_5*)sub_0000000144AB2EE0(&pLocal12))->p00, 0x200002, &nLocal21);
                        if (nLocal21 >= 300)
                        {
                            nLocal20 = nLocal21 + 0x36B0;
                        }
                        void* pLocal22 = &pLocal19->n28;
                        sub_0000000144AB3300(pLocal22, nLocal20, &pLocal19->p50, &pLocal19->n90);
                    }
                    sub_0000000144AAFF30((Object_144AAFF30*)pArg1, pLocal19->p78);
                    sub_0000000143671220((Object_143671220*)pArg1->p88, (Object_143671220_1*)pLocal19->p78);
                    sub_0000000144AAF520((Object_144AAF520*)pLocal19);
                    void* pLocal23 = &pArg1->n08;
                    void* pLocal24 = pLocal16;
                    Object_144AAEFC0_8 tLocal25;
                    sub_0000000144AB65A0(pLocal23, &tLocal25, pLocal24);
                }
            }
        }
    } while (pLocal9);
    return true;
}
