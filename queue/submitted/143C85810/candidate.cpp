// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D07C80;
struct Object_143D07C80_2;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810_2;
struct Object_143C85810;
struct Object_143C85810_4;
struct Object_143C85810_5;
struct Object_143C85810_6;
struct Object_143C85810_7;
struct Object_143C85810_8;
struct Object_143C85810;
struct Object_143C85810_10;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810_17;
struct Object_143C85810_18;
struct Object_143C85810;
struct Object_143C85810_20;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810;
struct Object_143C85810_24;
struct Object_143C85810
{
    void* _unk0x00[2];
};
struct Object_143C85810_2
{
    void* _unk0x00[2];
};
struct Object_143C85810_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
};
struct Object_143C85810_5
{
    void* _unk0x00[2];
};
struct Object_143C85810_6
{
    void* _unk0x00[2];
};
struct Object_143C85810_7
{
    void* _unk0x00[2];
};
struct Object_143C85810_8
{
    long long _unk0x00[30];
};
struct Object_143C85810_10
{
    void* _unk0x00[2];
};
struct Object_143C85810_17
{
    void* _unk0x00[2];
};
struct Object_143C85810_18
{
    void* _unk0x00[2];
};
struct Object_143C85810_20
{
    void* _unk0x00[2];
};
struct Object_143C85810_24
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C735C0(void*, void*);   // 0x0000000143C735C0
void sub_0000000143C77330(void*, void*, void*);   // 0x0000000143C77330
void* sub_0000000143C78210(void*, void*);   // 0x0000000143C78210
void* sub_0000000143C784C0(void*);   // 0x0000000143C784C0
void* sub_0000000143C787C0(void*, void*, void*, void*);   // 0x0000000143C787C0
bool sub_0000000143C7D0E0(void*, void*);   // 0x0000000143C7D0E0
bool sub_0000000143C7D1D0(void*, void*);   // 0x0000000143C7D1D0
void* sub_0000000143C7D760(void*);   // 0x0000000143C7D760
void sub_0000000143C7DA20(void*);   // 0x0000000143C7DA20
void* sub_0000000143C85280(void*, void*);   // 0x0000000143C85280
void* sub_0000000143C86AE0(void*, void*);   // 0x0000000143C86AE0
void* sub_0000000143C89600(void*);   // 0x0000000143C89600
void sub_0000000143C89FF0(void*, void*, void*);   // 0x0000000143C89FF0
void* sub_0000000143D07C80(Object_143D07C80*, Object_143D07C80_2*);   // 0x0000000143D07C80

// 0x0000000143C85810
void sub_0000000143C85810(Object_143C85810_24* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143C7D0E0(pArg2, pArg3))
    {
        return;
    }
    Object_143C85810 tLocal1;
    tLocal1 = *(Object_143C85810*)pArg3;
    Object_143C85810_2 tLocal2;
    sub_0000000143C89FF0(pArg1, &tLocal2, &tLocal1);
    Object_143C85810 tLocal3;
    tLocal3 = *(Object_143C85810*)pArg2;
    Object_143C85810_4 tLocal4;
    sub_0000000143C89FF0(pArg1, &tLocal4, &tLocal3);
    void* pLocal8;
    Object_143C85810_6 tLocal7;
    void* pLocal5;
    Object_143C85810_7 tLocal9;
    Object_143C85810_5 tLocal6;
    for (; (pLocal5 = sub_0000000143C85280(pArg1, &tLocal6), sub_0000000143C735C0(&tLocal7, &tLocal2), sub_0000000143C7D1D0(&tLocal7, pLocal5)) && (pLocal8 = pArg3, sub_0000000143C735C0(&tLocal9, &tLocal4), sub_0000000143C7D1D0(&tLocal9, pLocal8)); sub_0000000143C7DA20(&tLocal2), sub_0000000143C7DA20(&tLocal4))
    {
        void* pLocal10 = sub_0000000140335550((void*)240, (Object_143C85810_8*)sub_0000000143C89600(pArg1) + (tLocal4.n08));
        void* pLocal11 = sub_0000000143C784C0(sub_0000000143C7D760(&tLocal2));
        sub_0000000143D07C80((Object_143D07C80*)pLocal10, (Object_143D07C80_2*)pLocal11);
    }
    Object_143C85810 tLocal12;
    tLocal12 = *(Object_143C85810*)(&tLocal4);
    Object_143C85810_10 tLocal13;
    Object_143C85810 tLocal14;
    tLocal14 = *(Object_143C85810*)sub_0000000143C86AE0(pArg1, &tLocal13);
    Object_143C85810 tLocal15;
    tLocal15 = tLocal14;
    Object_143C85810 tLocal16;
    tLocal16 = *(Object_143C85810*)(&tLocal2);
    Object_143C85810 tLocal17;
    tLocal17 = tLocal12;
    Object_143C85810 tLocal18;
    tLocal18 = tLocal15;
    Object_143C85810 tLocal19;
    tLocal19 = tLocal16;
    Object_143C85810_17 tLocal20;
    *(Object_143C85810*)(&tLocal4) = *(Object_143C85810*)sub_0000000143C787C0(&tLocal20, &tLocal19, &tLocal18, &tLocal17);
    Object_143C85810_18 tLocal21;
    Object_143C85810 tLocal22;
    tLocal22 = *(Object_143C85810*)sub_0000000143C85280(pArg1, &tLocal21);
    void* pLocal23 = pArg3;
    Object_143C85810_20 tLocal25;
    void* pLocal24 = sub_0000000143C735C0(&tLocal25, &tLocal4);
    Object_143C85810 tLocal26;
    tLocal26 = *(Object_143C85810*)sub_0000000143C78210(pLocal24, pLocal23);
    Object_143C85810 tLocal27;
    tLocal27 = tLocal22;
    Object_143C85810 tLocal28;
    tLocal28 = tLocal26;
    sub_0000000143C77330(pArg1, &tLocal28, &tLocal27);
    pArg1->p08 = (void*)tLocal4.n08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
