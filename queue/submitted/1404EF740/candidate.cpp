// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740_2;
struct Object_1404EF740;
struct Object_1404EF740_4;
struct Object_1404EF740_5;
struct Object_1404EF740_6;
struct Object_1404EF740_7;
struct Object_1404EF740_8;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740_11;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740_17;
struct Object_1404EF740;
struct Object_1404EF740_19;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740_23;
struct Object_1404EF740;
struct Object_1404EF740_25;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740;
struct Object_1404EF740_29;
struct Object_1404EF740
{
    void* _unk0x00[2];
};
struct Object_1404EF740_2
{
    void* _unk0x00[2];
};
struct Object_1404EF740_4
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_1404EF740_5
{
    void* _unk0x00[2];
};
struct Object_1404EF740_6
{
    void* _unk0x00[2];
};
struct Object_1404EF740_7
{
    void* _unk0x00[2];
};
struct Object_1404EF740_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1404EF740_11
{
    void* _unk0x00[2];
};
struct Object_1404EF740_17
{
    void* _unk0x00[2];
};
struct Object_1404EF740_19
{
    void* _unk0x00[2];
};
struct Object_1404EF740_23
{
    void* _unk0x00[2];
};
struct Object_1404EF740_25
{
    void* _unk0x00[2];
};
struct Object_1404EF740_29
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404ED010(void*, void*);   // 0x00000001404ED010
void sub_00000001404ED330(void*, void*, void*);   // 0x00000001404ED330
void* sub_00000001404ED750(void*, void*, void*);   // 0x00000001404ED750
void* sub_00000001404ED860(void*);   // 0x00000001404ED860
void* sub_00000001404ED940(void*, void*, void*, void*);   // 0x00000001404ED940
void sub_00000001404EDD10(void*, void*);   // 0x00000001404EDD10
bool sub_00000001404EE010(void*, void*);   // 0x00000001404EE010
bool sub_00000001404EE0E0(void*, void*);   // 0x00000001404EE0E0
bool sub_00000001404EE130(void*, void*);   // 0x00000001404EE130
void* sub_00000001404EE220(void*);   // 0x00000001404EE220
void* sub_00000001404EE330(void*);   // 0x00000001404EE330
void* sub_00000001404EF190(void**, void*);   // 0x00000001404EF190
void* sub_00000001404EF240(void*, void*);   // 0x00000001404EF240
void* sub_00000001404F0F90(void*);   // 0x00000001404F0F90
void sub_00000001404F1360(void*, void*, void*);   // 0x00000001404F1360

// 0x00000001404EF740
void sub_00000001404EF740(Object_1404EF740_29* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001404EE010(pArg2, pArg3))
    {
        return;
    }
    Object_1404EF740 tLocal1;
    tLocal1 = *(Object_1404EF740*)pArg2;
    Object_1404EF740_2 tLocal2;
    sub_00000001404F1360(pArg1, &tLocal2, &tLocal1);
    Object_1404EF740 tLocal3;
    tLocal3 = *(Object_1404EF740*)pArg3;
    Object_1404EF740_4 tLocal4;
    sub_00000001404F1360(pArg1, &tLocal4, &tLocal3);
    void* pLocal6;
    Object_1404EF740_6 tLocal7;
    Object_1404EF740_5 tLocal5;
    while (sub_00000001404EE130(&tLocal2, sub_00000001404EF190((void**)pArg1, &tLocal5)) && (pLocal6 = pArg2, sub_00000001404ED010(&tLocal7, &tLocal4), sub_00000001404EE0E0(&tLocal7, pLocal6)))
    {
        void* pLocal8 = sub_00000001404F0F90(pArg1);
        void* pLocal9 = sub_0000000140335550((void*)16, &((Object_1404EF740_7*)pLocal8)[((Object_1404EF740_8*)sub_00000001404EE330(&tLocal4))->n08]);
        void* pLocal10 = sub_00000001404ED860(sub_00000001404EE220(sub_00000001404EE330(&tLocal2)));
        sub_00000001404EDD10(pLocal9, pLocal10);
    }
    Object_1404EF740 tLocal11;
    tLocal11 = *(Object_1404EF740*)(&tLocal4);
    Object_1404EF740 tLocal12;
    tLocal12 = *(Object_1404EF740*)(&tLocal2);
    Object_1404EF740 tLocal14;
    Object_1404EF740_11 tLocal13;
    tLocal14 = *(Object_1404EF740*)sub_00000001404EF190((void**)pArg1, &tLocal13);
    Object_1404EF740 tLocal15;
    tLocal15 = tLocal14;
    Object_1404EF740 tLocal16;
    tLocal16 = tLocal11;
    Object_1404EF740 tLocal17;
    tLocal17 = tLocal12;
    Object_1404EF740 tLocal18;
    tLocal18 = tLocal15;
    Object_1404EF740_17 tLocal19;
    *(Object_1404EF740*)(&tLocal4) = *(Object_1404EF740*)sub_00000001404ED940(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_1404EF740 tLocal20;
    tLocal20 = *(Object_1404EF740*)pArg2;
    Object_1404EF740 tLocal22;
    Object_1404EF740_19 tLocal21;
    tLocal22 = *(Object_1404EF740*)sub_00000001404ED010(&tLocal21, &tLocal4);
    Object_1404EF740 tLocal23;
    tLocal23 = tLocal20;
    Object_1404EF740 tLocal24;
    tLocal24 = tLocal22;
    Object_1404EF740_23 tLocal25;
    Object_1404EF740 tLocal26;
    tLocal26 = *(Object_1404EF740*)sub_00000001404ED750(&tLocal25, &tLocal24, &tLocal23);
    Object_1404EF740_25 tLocal27;
    Object_1404EF740 tLocal28;
    tLocal28 = *(Object_1404EF740*)sub_00000001404EF240(pArg1, &tLocal27);
    Object_1404EF740 tLocal29;
    tLocal29 = tLocal26;
    Object_1404EF740 tLocal30;
    tLocal30 = tLocal28;
    sub_00000001404ED330(pArg1, &tLocal30, &tLocal29);
    pArg1->p00 = tLocal4.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
