// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00_2;
struct Object_143D78D00;
struct Object_143D78D00_4;
struct Object_143D78D00_5;
struct Object_143D78D00_6;
struct Object_143D78D00_7;
struct Object_143D78D00_8;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00_11;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00_17;
struct Object_143D78D00;
struct Object_143D78D00_19;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00_23;
struct Object_143D78D00;
struct Object_143D78D00_25;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00;
struct Object_143D78D00_29;
struct Object_143D78D00
{
    void* _unk0x00[2];
};
struct Object_143D78D00_2
{
    void* _unk0x00[2];
};
struct Object_143D78D00_4
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_143D78D00_5
{
    void* _unk0x00[2];
};
struct Object_143D78D00_6
{
    void* _unk0x00[2];
};
struct Object_143D78D00_7
{
    void* _unk0x00[11];
};
struct Object_143D78D00_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_143D78D00_11
{
    void* _unk0x00[2];
};
struct Object_143D78D00_17
{
    void* _unk0x00[2];
};
struct Object_143D78D00_19
{
    void* _unk0x00[2];
};
struct Object_143D78D00_23
{
    void* _unk0x00[2];
};
struct Object_143D78D00_25
{
    void* _unk0x00[2];
};
struct Object_143D78D00_29
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73540(void*, void*);   // 0x0000000143C73540
void sub_0000000143C77210(void*, void*, void*);   // 0x0000000143C77210
bool sub_0000000143C7D130(void*, void*);   // 0x0000000143C7D130
void* sub_0000000143C84FF0(void*, void*);   // 0x0000000143C84FF0
void* sub_0000000143C895C0(void*);   // 0x0000000143C895C0
void* sub_0000000143D65670(void*, void*, void*);   // 0x0000000143D65670
void* sub_0000000143D65830(void*);   // 0x0000000143D65830
void* sub_0000000143D65BD0(void*, void*, void*, void*);   // 0x0000000143D65BD0
void sub_0000000143D6AA90(void*, void*);   // 0x0000000143D6AA90
bool sub_0000000143D6CAE0(void*, void*);   // 0x0000000143D6CAE0
bool sub_0000000143D6CD00(void*, void*);   // 0x0000000143D6CD00
void* sub_0000000143D6D1D0(void*);   // 0x0000000143D6D1D0
void* sub_0000000143D6D380(void*);   // 0x0000000143D6D380
void* sub_0000000143D78540(void*, void*);   // 0x0000000143D78540
void sub_0000000143D7C8C0(void*, void*, void*);   // 0x0000000143D7C8C0

// 0x0000000143D78D00
void sub_0000000143D78D00(Object_143D78D00_29* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143D6CAE0(pArg2, pArg3))
    {
        return;
    }
    Object_143D78D00 tLocal1;
    tLocal1 = *(Object_143D78D00*)pArg2;
    Object_143D78D00_2 tLocal2;
    sub_0000000143D7C8C0(pArg1, &tLocal2, &tLocal1);
    Object_143D78D00 tLocal3;
    tLocal3 = *(Object_143D78D00*)pArg3;
    Object_143D78D00_4 tLocal4;
    sub_0000000143D7C8C0(pArg1, &tLocal4, &tLocal3);
    void* pLocal6;
    Object_143D78D00_6 tLocal7;
    Object_143D78D00_5 tLocal5;
    while (sub_0000000143D6CD00(&tLocal2, sub_0000000143C84FF0(pArg1, &tLocal5)) && (pLocal6 = pArg2, sub_0000000143C73540(&tLocal7, &tLocal4), sub_0000000143C7D130(&tLocal7, pLocal6)))
    {
        void* pLocal8 = sub_0000000143C895C0(pArg1);
        void* pLocal9 = sub_0000000140335550((void*)88, &((Object_143D78D00_7*)pLocal8)[((Object_143D78D00_8*)sub_0000000143D6D380(&tLocal4))->n08]);
        void* pLocal10 = sub_0000000143D65830(sub_0000000143D6D1D0(sub_0000000143D6D380(&tLocal2)));
        sub_0000000143D6AA90(pLocal9, pLocal10);
    }
    Object_143D78D00 tLocal11;
    tLocal11 = *(Object_143D78D00*)(&tLocal4);
    Object_143D78D00 tLocal12;
    tLocal12 = *(Object_143D78D00*)(&tLocal2);
    Object_143D78D00_11 tLocal13;
    Object_143D78D00 tLocal14;
    tLocal14 = *(Object_143D78D00*)sub_0000000143C84FF0(pArg1, &tLocal13);
    Object_143D78D00 tLocal15;
    tLocal15 = tLocal14;
    Object_143D78D00 tLocal16;
    tLocal16 = tLocal11;
    Object_143D78D00 tLocal17;
    tLocal17 = tLocal12;
    Object_143D78D00 tLocal18;
    tLocal18 = tLocal15;
    Object_143D78D00_17 tLocal19;
    *(Object_143D78D00*)(&tLocal4) = *(Object_143D78D00*)sub_0000000143D65BD0(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_143D78D00 tLocal20;
    tLocal20 = *(Object_143D78D00*)pArg2;
    Object_143D78D00 tLocal22;
    Object_143D78D00_19 tLocal21;
    tLocal22 = *(Object_143D78D00*)sub_0000000143C73540(&tLocal21, &tLocal4);
    Object_143D78D00 tLocal23;
    tLocal23 = tLocal20;
    Object_143D78D00 tLocal24;
    tLocal24 = tLocal22;
    Object_143D78D00 tLocal26;
    Object_143D78D00_23 tLocal25;
    tLocal26 = *(Object_143D78D00*)sub_0000000143D65670(&tLocal25, &tLocal24, &tLocal23);
    Object_143D78D00 tLocal28;
    Object_143D78D00_25 tLocal27;
    tLocal28 = *(Object_143D78D00*)sub_0000000143D78540(pArg1, &tLocal27);
    Object_143D78D00 tLocal29;
    tLocal29 = tLocal26;
    Object_143D78D00 tLocal30;
    tLocal30 = tLocal28;
    sub_0000000143C77210(pArg1, &tLocal30, &tLocal29);
    pArg1->p00 = tLocal4.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
