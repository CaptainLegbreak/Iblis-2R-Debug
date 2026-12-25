// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D6AA90;
struct Object_143D6AA90_1;
struct Object_143D6D240_1;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860_2;
struct Object_143D78860;
struct Object_143D78860_4;
struct Object_143D78860_5;
struct Object_143D78860_6;
struct Object_143D78860_7;
struct Object_143D78860_8;
struct Object_143D78860;
struct Object_143D78860_10;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860_17;
struct Object_143D78860_18;
struct Object_143D78860;
struct Object_143D78860_20;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860;
struct Object_143D78860_24;
struct Object_143D78860
{
    void* _unk0x00[2];
};
struct Object_143D78860_2
{
    void* _unk0x00[2];
};
struct Object_143D78860_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
};
struct Object_143D78860_5
{
    void* _unk0x00[2];
};
struct Object_143D78860_6
{
    void* _unk0x00[2];
};
struct Object_143D78860_7
{
    void* _unk0x00[2];
};
struct Object_143D78860_8
{
    long long _unk0x00[11];
};
struct Object_143D78860_10
{
    void* _unk0x00[2];
};
struct Object_143D78860_17
{
    void* _unk0x00[2];
};
struct Object_143D78860_18
{
    void* _unk0x00[2];
};
struct Object_143D78860_20
{
    void* _unk0x00[2];
};
struct Object_143D78860_24
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73540(void*, void*);   // 0x0000000143C73540
void sub_0000000143C77210(void*, void*, void*);   // 0x0000000143C77210
bool sub_0000000143C7D130(void*, void*);   // 0x0000000143C7D130
void* sub_0000000143C86A20(void*, void*);   // 0x0000000143C86A20
void* sub_0000000143C895C0(void*);   // 0x0000000143C895C0
void* sub_0000000143D65600(void*, void*);   // 0x0000000143D65600
void* sub_0000000143D65830(void*);   // 0x0000000143D65830
void* sub_0000000143D65B10(void*, void*, void*, void*);   // 0x0000000143D65B10
void* sub_0000000143D6AA90(Object_143D6AA90*, Object_143D6AA90_1*);   // 0x0000000143D6AA90
bool sub_0000000143D6CAE0(void*, void*);   // 0x0000000143D6CAE0
void* sub_0000000143D6D1D0(void*);   // 0x0000000143D6D1D0
void* sub_0000000143D6D240(Object_143D6D240_1*);   // 0x0000000143D6D240
void* sub_0000000143D785B0(void*, void*);   // 0x0000000143D785B0
void sub_0000000143D7C8C0(void*, void*, void*);   // 0x0000000143D7C8C0

// 0x0000000143D78860
void sub_0000000143D78860(Object_143D78860_24* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143D6CAE0(pArg2, pArg3))
    {
        return;
    }
    Object_143D78860 tLocal1;
    tLocal1 = *(Object_143D78860*)pArg3;
    Object_143D78860_2 tLocal2;
    sub_0000000143D7C8C0(pArg1, &tLocal2, &tLocal1);
    Object_143D78860 tLocal3;
    tLocal3 = *(Object_143D78860*)pArg2;
    Object_143D78860_4 tLocal4;
    sub_0000000143D7C8C0(pArg1, &tLocal4, &tLocal3);
    Object_143D78860_5 tLocal6;
    Object_143D78860_6 tLocal7;
    Object_143D78860_7 tLocal9;
    void* pLocal5;
    void* pLocal8;
    for (; (pLocal5 = sub_0000000143D785B0(pArg1, &tLocal6), sub_0000000143C73540(&tLocal7, &tLocal2), sub_0000000143C7D130(&tLocal7, pLocal5)) && (pLocal8 = pArg3, sub_0000000143C73540(&tLocal9, &tLocal4), sub_0000000143C7D130(&tLocal9, pLocal8)); sub_0000000143D6D240((Object_143D6D240_1*)(&tLocal2)), sub_0000000143D6D240((Object_143D6D240_1*)(&tLocal4)))
    {
        void* pLocal10 = sub_0000000140335550((void*)88, (Object_143D78860_8*)sub_0000000143C895C0(pArg1) + (tLocal4.n08));
        void* pLocal11 = sub_0000000143D65830(sub_0000000143D6D1D0(&tLocal2));
        sub_0000000143D6AA90((Object_143D6AA90*)pLocal10, (Object_143D6AA90_1*)pLocal11);
    }
    Object_143D78860 tLocal12;
    tLocal12 = *(Object_143D78860*)(&tLocal4);
    Object_143D78860 tLocal14;
    Object_143D78860_10 tLocal13;
    tLocal14 = *(Object_143D78860*)sub_0000000143C86A20(pArg1, &tLocal13);
    Object_143D78860 tLocal15;
    tLocal15 = tLocal14;
    Object_143D78860 tLocal16;
    tLocal16 = *(Object_143D78860*)(&tLocal2);
    Object_143D78860 tLocal17;
    tLocal17 = tLocal12;
    Object_143D78860 tLocal18;
    tLocal18 = tLocal15;
    Object_143D78860 tLocal19;
    tLocal19 = tLocal16;
    Object_143D78860_17 tLocal20;
    *(Object_143D78860*)(&tLocal4) = *(Object_143D78860*)sub_0000000143D65B10(&tLocal20, &tLocal19, &tLocal18, &tLocal17);
    Object_143D78860 tLocal22;
    Object_143D78860_18 tLocal21;
    tLocal22 = *(Object_143D78860*)sub_0000000143D785B0(pArg1, &tLocal21);
    void* pLocal23 = pArg3;
    Object_143D78860_20 tLocal25;
    void* pLocal24 = sub_0000000143C73540(&tLocal25, &tLocal4);
    Object_143D78860 tLocal26;
    tLocal26 = *(Object_143D78860*)sub_0000000143D65600(pLocal24, pLocal23);
    Object_143D78860 tLocal27;
    tLocal27 = tLocal22;
    Object_143D78860 tLocal28;
    tLocal28 = tLocal26;
    sub_0000000143C77210(pArg1, &tLocal28, &tLocal27);
    pArg1->p08 = (void*)tLocal4.n08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
