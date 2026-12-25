// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14352D120_1;
struct Object_14354F470_1;
struct Object_14356B390;
struct Object_14356B390_1;
struct Object_14356C920;
struct Object_14356C920_1;
struct Object_14356D070;
struct Object_14356D070_1;
struct Object_14352A9A0;
struct Object_14352A9A0_1;
struct Object_14352A9A0_2;
struct Object_14352A9A0_3;
struct Object_14352A9A0_4;
struct Object_14352A9A0_5;
struct Object_14352A9A0
{
    void* _unk0x00[2];
};
struct Object_14352A9A0_1
{
    void* _unk0x00[2];
};
struct Object_14352A9A0_2
{
    E8 n00;                             // 0x00
};
struct Object_14352A9A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0x90];
    void* p110;                         // 0x110
    unsigned char n118;                 // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                 // 0x128
};
struct Object_14352A9A0_4
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Object_14352A9A0_5
{
    unsigned char n00;                  // 0x00
};

unsigned char sub_000000014352D120(void**, Object_14352D120_1*);   // 0x000000014352D120
void sub_000000014352DE90(void*, void*);   // 0x000000014352DE90
void* sub_000000014352E870(void*, void*, int);   // 0x000000014352E870
void* sub_000000014352E980(void*, void*, int);   // 0x000000014352E980
void* sub_000000014352EA00(void*, void*, int, void**, void**, void**, void**);   // 0x000000014352EA00
void sub_000000014352FB70(void*, void*);   // 0x000000014352FB70
void* sub_000000014352FEB0(void*, void*);   // 0x000000014352FEB0
void sub_00000001435308C0(void*);   // 0x00000001435308C0
void sub_0000000143532EA0(void*);   // 0x0000000143532EA0
void* sub_0000000143537330();   // 0x0000000143537330
bool sub_000000014354F470(Object_14354F470_1*, int, void*, int);   // 0x000000014354F470
bool sub_000000014356B390(Object_14356B390*, Object_14356B390_1*);   // 0x000000014356B390
bool sub_000000014356C920(Object_14356C920*, Object_14356C920_1*);   // 0x000000014356C920
bool sub_000000014356D070(Object_14356D070*, Object_14356D070_1*);   // 0x000000014356D070

// 0x000000014352A9A0
void* sub_000000014352A9A0(Object_14352A9A0_3* pArg1, Object_14352A9A0_2* pArg2)
{
    if (!pArg2)
    {
        unsigned short nLocal5;
        pArg2 = (Object_14352A9A0_2*)(&nLocal5);
    }
    Object_14352A9A0_4* pLocal6 = (Object_14352A9A0_4*)sub_000000014352E870(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 126);
    Object_14352A9A0_1 tLocal8;
    Object_14352A9A0 tLocal7;
    sub_000000014352FB70(&tLocal7, sub_000000014352FEB0(&tLocal8, &pLocal6));
    pArg2->n00 = (E8)sub_000000014352D120((void**)pLocal6, (Object_14352D120_1*)pArg1);
    if (pArg2->n00 != E8())
    {
        void* pLocal1 = 0;
        sub_00000001435308C0(&tLocal7);
        return pLocal1;
    }
    if (!pArg1->p110)
    {
        void* pLocal9 = sub_000000014352E980(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 136);
        if (!sub_000000014354F470((Object_14354F470_1*)pLocal9, pArg1->n7C, pArg1->p70, pArg1->n78))
        {
            sub_000000014352DE90(sub_0000000143537330(), pLocal9);
            void* pLocal2 = 0;
            sub_00000001435308C0(&tLocal7);
            return pLocal2;
        }
        pLocal6->pA00 = pLocal9;
    }
    else
    {
        pLocal6->pA00 = sub_000000014352EA00(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 151, (void**)(&((Object_14352A9A0_5*)(&pArg1->p110))->n00), (void**)(&pArg1->n118), (void**)(&pArg1->n120), (void**)(&pArg1->n128));
    }
    switch (pArg1->n00)
    {
    case 0:
        pArg2->n00 = (E8)(unsigned char)sub_000000014356B390((Object_14356B390*)pLocal6, (Object_14356B390_1*)pArg1);
        break;
    case 1:
        pArg2->n00 = (E8)(unsigned char)sub_000000014356C920((Object_14356C920*)pLocal6, (Object_14356C920_1*)pArg1);
        break;
    case 2:
        pArg2->n00 = (E8)(unsigned char)sub_000000014356D070((Object_14356D070*)pLocal6, (Object_14356D070_1*)pArg1);
        break;
    case 3:
        pArg2->n00 = (E8)3;
    }
    if (pArg2->n00 != E8())
    {
        void* pLocal3 = 0;
        sub_00000001435308C0(&tLocal7);
        return pLocal3;
    }
    sub_0000000143532EA0(&tLocal7);
    pArg2->n00 = (E8)0;
    void* pLocal4 = pLocal6;
    sub_00000001435308C0(&tLocal7);
    return pLocal4;
}
