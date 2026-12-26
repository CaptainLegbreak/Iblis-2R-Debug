// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050A800;
struct Object_140FCD5F0;
struct Object_140FCD5F0_1;
struct Object_140FE9E80;
struct Object_140FE9F60;
struct Object_140FF26E0;
struct Object_140FF26E0_1;
struct Object_140FF26E0_2;
struct Object_140FF26E0_3;
struct Object_140FF26E0_4;
struct Object_140FF26E0_3;
struct Object_140FF26E0_3;
struct Object_140FF26E0_7;
struct Object_140FF26E0_8;
struct Object_140FF26E0_9;
struct Object_140FF26E0_10;
struct Object_140FF26E0_11;
struct Object_140FF26E0_12;
struct Object_140FF26E0_13;
struct Object_140FF26E0_14;
struct Object_140FF26E0_3;
struct Object_140FF26E0_16;
struct Object_140FF26E0_17;
struct Object_140FF26E0_3;
struct Object_140FF26E0_19;
struct Object_140FF26E0_20;
struct Object_140FF26E0_21;
struct Object_140FF26E0_3;
struct Object_140FF26E0_3;
struct Object_140FF26E0_24;
struct Object_140FF26E0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x253];
    int n28C;                           // 0x28C
};
struct Object_140FF26E0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_140FF26E0_2
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_3
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_4
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_7
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_8
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_9
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_10
{
    void* _unk0x00[68];
};
struct Object_140FF26E0_11
{
    long long _unk0x00[68];
};
struct Object_140FF26E0_12
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_13
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_14
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_16
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_17
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_19
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_20
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_21
{
    void* _unk0x00[2];
};
struct Object_140FF26E0_24
{
    void* _unk0x00[2];
};

void* size(void*);   // 0x000000014039A0F0
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void sub_00000001409409D0(void*, void*);   // 0x00000001409409D0
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void* sub_0000000140FCD5F0(void*, void*, Object_140FCD5F0*, Object_140FCD5F0_1*);   // 0x0000000140FCD5F0
void* sub_0000000140FCD710(void*, void*, void*, void*);   // 0x0000000140FCD710
void* sub_0000000140FE3B80(void*, void*, Object_140FF26E0_3, void*, void*);   // 0x0000000140FE3B80
// iblis: differs a struct is passed by value
void sub_0000000140FE9100(void*);   // 0x0000000140FE9100
bool sub_0000000140FE9E80(Object_140FE9E80*);   // 0x0000000140FE9E80
void* sub_0000000140FE9F60(Object_140FE9F60*);   // 0x0000000140FE9F60
void* sub_0000000140FEA110(void*);   // 0x0000000140FEA110
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800
void sub_0000000140FEBDB0(void*, void*);   // 0x0000000140FEBDB0
void* sub_0000000140FF5A20(void*, void*);   // 0x0000000140FF5A20
void* sub_0000000140FF5AA0(void*);   // 0x0000000140FF5AA0
void* sub_0000000140FF5DA0(void*);   // 0x0000000140FF5DA0
void* sub_0000000140FF6F80(void*, void*);   // 0x0000000140FF6F80
void* sub_0000000140FF7000(void*);   // 0x0000000140FF7000
void* sub_0000000140FF7470(void*, void*, Object_140FF26E0_3, Object_140FF26E0_3);   // 0x0000000140FF7470
// iblis: differs a struct is passed by value
bool sub_0000000140FFA180(void*);   // 0x0000000140FFA180
void* sub_0000000140FFA750();   // 0x0000000140FFA750
// iblis: differs the caller takes 8 bytes
void* sub_0000000140FFBDF0(void*);   // 0x0000000140FFBDF0

// 0x0000000140FF26E0
void sub_0000000140FF26E0(Object_140FF26E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140FF5AA0(pArg2);
    void* pLocal2 = sub_0000000140FF5AA0(pArg2);
    void* pLocal3 = sub_0000000140FFBDF0(&pArg1->n38);
    if (pLocal3)
    {
        void* pLocal4 = sub_000000014050A800((Object_14050A800*)pArg2);
        void* pLocal5 = (void*)((char*)sub_0000000140FFA750() - (char*)pLocal3);
        sub_00000001409409D0(&pLocal1, (void*)((Object_140FF26E0_1*)sub_00000001404856B0(&pLocal5, &pLocal4))->n00);
        void* pLocal6 = &pArg1->n38;
        void* pLocal7 = pLocal1;
        void* pLocal8 = sub_0000000140FF5AA0(pArg2);
        Object_140FF26E0_2 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = &pArg1->n38;
        Object_140FF26E0_3 tLocal13;
        Object_140FF26E0_4 tLocal12;
        tLocal13 = *(Object_140FF26E0_3*)sub_0000000140FC9E00(pLocal9, sub_0000000140FF6F80(pLocal11, &tLocal12));
        Object_140FF26E0_3 tLocal14;
        tLocal14 = tLocal13;
        Object_140FF26E0_7 tLocal15;
        sub_0000000140FE3B80(pLocal6, &tLocal15, tLocal14, pLocal8, pLocal7);
        void* pLocal16 = &pArg1->n38;
        Object_140FF26E0_8 tLocal18;
        void* pLocal17 = sub_0000000140FF6F80(pLocal16, &tLocal18);
        void* pLocal19 = &pArg1->n38;
        Object_140FF26E0_9 tLocal21;
        void* pLocal20 = sub_0000000140FF5A20(pLocal19, &tLocal21);
        Object_140FF26E0_10 tLocal22;
        sub_0000000140FCD710(pArg1, &tLocal22, pLocal20, pLocal17);
        if (!sub_0000000140FE9E80((Object_140FE9E80*)(&tLocal22)) && !sub_0000000140FFA180(&pArg1->n38))
        {
            sub_0000000140FE9100(&tLocal22);
            return;
        }
        if (sub_0000000140FE9E80((Object_140FE9E80*)(&tLocal22)))
        {
            void* pLocal23 = pArg1;
            sub_0000000140FEBDB0(pLocal23, sub_0000000140FEA110(&tLocal22));
            sub_00000001409409D0(&pLocal2, (void*)((char*)size(sub_0000000140FE9F60((Object_140FE9F60*)(&tLocal22))) - (char*)pLocal3));
        }
        else
        {
            pArg1->n28C = 1;
        }
        if (pArg1->n28C == 1)
        {
            sub_0000000140FE9100(&tLocal22);
            return;
        }
        sub_0000000140FE9100(&tLocal22);
    }
    void* pLocal24;
    Object_140FF26E0_11 tLocal25;
    while ((pLocal24 = sub_0000000140FF7000(pArg2), sub_0000000140FCD5F0(pArg1, &tLocal25, (Object_140FCD5F0*)(&pLocal2), (Object_140FCD5F0_1*)(&pLocal24)), sub_0000000140FE9E80((Object_140FE9E80*)(&tLocal25))))
    {
        void* pLocal26 = pArg1;
        sub_0000000140FEBDB0(pLocal26, sub_0000000140FEA110(&tLocal25));
        sub_00000001409409D0(&pLocal2, size(sub_0000000140FE9F60((Object_140FE9F60*)(&tLocal25))));
        if (pArg1->n28C == 1)
        {
            sub_0000000140FE9100(&tLocal25);
            return;
        }
        sub_0000000140FE9100(&tLocal25);
    }
    sub_0000000140FE9100(&tLocal25);
    void* pLocal27 = sub_0000000140941530(pLocal1, pLocal2);
    if ((long long)pLocal27 >= 0)
    {
        sub_0000000140FF5DA0(&pArg1->n38);
        pLocal1 = pLocal2;
    }
    else
    {
        void* pLocal28 = &pArg1->n38;
        Object_140FF26E0_12 tLocal30;
        void* pLocal29 = &tLocal30;
        void* pLocal31 = &pArg1->n38;
        Object_140FF26E0_14 tLocal33;
        Object_140FF26E0_13 tLocal32;
        Object_140FF26E0_3 tLocal34;
        tLocal34 = *(Object_140FF26E0_3*)sub_0000000140FC9E00(pLocal29, sub_0000000140FEA800(&tLocal32, (void**)sub_0000000140FF6F80(pLocal31, &tLocal33), (long long)pLocal27));
        Object_140FF26E0_16 tLocal36;
        void* pLocal35 = &tLocal36;
        void* pLocal37 = &pArg1->n38;
        Object_140FF26E0_17 tLocal38;
        Object_140FF26E0_3 tLocal39;
        tLocal39 = *(Object_140FF26E0_3*)sub_0000000140FC9E00(pLocal35, sub_0000000140FF5A20(pLocal37, &tLocal38));
        Object_140FF26E0_19 tLocal40;
        sub_0000000140FF7470(pLocal28, &tLocal40, tLocal39, tLocal34);
    }
    void* pLocal41 = sub_0000000140FF7000(pArg2);
    void* pLocal42 = pLocal1;
    void* pLocal43 = sub_0000000140941530(pLocal42, pLocal41);
    void* pLocal44 = (void*)((char*)sub_0000000140FFA750() - (char*)sub_0000000140FFBDF0(&pArg1->n38));
    void* pLocal45 = &pArg1->n38;
    void* pLocal46 = (char*)pLocal1 + ((Object_140FF26E0_1*)sub_00000001404856B0(&pLocal43, &pLocal44))->n00;
    void* pLocal47 = pLocal1;
    Object_140FF26E0_20 tLocal49;
    void* pLocal48 = &tLocal49;
    void* pLocal50 = &pArg1->n38;
    Object_140FF26E0_21 tLocal51;
    Object_140FF26E0_3 tLocal52;
    tLocal52 = *(Object_140FF26E0_3*)sub_0000000140FC9E00(pLocal48, sub_0000000140FF6F80(pLocal50, &tLocal51));
    Object_140FF26E0_3 tLocal53;
    tLocal53 = tLocal52;
    Object_140FF26E0_24 tLocal54;
    sub_0000000140FE3B80(pLocal45, &tLocal54, tLocal53, pLocal47, pLocal46);
    if (sub_0000000140FFA180(&pArg1->n38))
    {
        pArg1->n28C = 1;
    }
}
