// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_143C7A790;
struct Object_143D1C7D0;
struct Object_143D1CC30_4;
struct Object_143D1D1D0;
struct Object_143D1D470;
struct Object_143D24C00_2;
struct Object_143D49A70;
struct Object_143DA7900;
struct Object_14480EC60_1;
struct Object_143DA5F10;
struct Object_143DA5F10_1;
struct Object_143DA5F10_2;
struct Object_143DA5F10_3;
struct Object_143DA5F10_4;
struct Object_143DA5F10_5;
struct Object_143DA5F10_6;
struct Object_143DA5F10_7;
struct Object_143DA5F10_8;
struct Object_143DA5F10_9;
struct Object_143DA5F10_10;
struct Object_143DA5F10_11;
struct Object_143DA7900
{
    Object_143DA7900(void*, void*);   // 0x0000000143DA7900
    Object_143DA7900(const Object_143DA7900&);
    void* _unk0x00[10];
};
struct Object_143DA5F10
{
    Object_143DA5F10_3* p00;            // 0x00
};
struct Object_143DA5F10_1
{
    long long _unk0x00[4];
};
struct Object_143DA5F10_2
{
    void* _unk0x00[3];
};
struct Object_143DA5F10_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143DA5F10_4
{
    void* _unk0x00[6];
};
struct Object_143DA5F10_5
{
    void* _unk0x00[2];
};
struct Object_143DA5F10_6
{
    void* _unk0x00[6];
};
struct Object_143DA5F10_7
{
    void* _unk0x00[6];
};
struct Object_143DA5F10_8
{
    long long _unk0x00[4];
};
struct Object_143DA5F10_9
{
    void* _unk0x00[2];
};
struct Object_143DA5F10_10
{
    void* p00;                          // 0x00
};
struct Object_143DA5F10_11
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143C75450(void*);   // 0x0000000143C75450
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void* sub_0000000143C7A790(Object_143C7A790*, int);   // 0x0000000143C7A790
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
bool sub_0000000143CA06B0(void*);   // 0x0000000143CA06B0
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
bool sub_0000000143D1C8C0(Object_143D24C00_2*, Object_140384120_1*, void*);   // 0x0000000143D1C8C0
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143D1D1D0(Object_143D1D1D0*, void*, Object_143D49A70*);   // 0x0000000143D1D1D0
void sub_0000000143D1D470(Object_143D1D470*, void*, unsigned char, Object_143D49A70*);   // 0x0000000143D1D470
void* sub_0000000143D968C0(void*);   // 0x0000000143D968C0
void sub_0000000143D9B480(void*, void*, void*);   // 0x0000000143D9B480
void sub_0000000143DA6C80(void*, Object_143DA7900);   // 0x0000000143DA6C80
// iblis: differs an object is passed by value
void* sub_0000000143DA7700(void*, void*, void*);   // 0x0000000143DA7700
void* sub_0000000143DA7AE0(void*, void*);   // 0x0000000143DA7AE0
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_0000000143DA8480(void*);   // 0x0000000143DA8480
void* sub_0000000143DA84A0(void*);   // 0x0000000143DA84A0
void* sub_0000000143DA84E0(void*);   // 0x0000000143DA84E0
bool sub_000000014480E990(void*);   // 0x000000014480E990
void* sub_000000014480EC60(Object_14480EC60_1*, void*);   // 0x000000014480EC60
void sub_000000014480ED70(void*, void*, void*);   // 0x000000014480ED70
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143DA5F10
void sub_0000000143DA5F10(Object_143DA5F10* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p00)
    {
        Object_143DA5F10_1 tLocal1;
        sub_0000000144B4B120(&tLocal1);
        Object_143DA5F10_2 tLocal2;
        sub_0000000143C7A760(&tLocal2);
        void* pLocal3 = &pArg1->p00->nF0;
        sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal3, pArg2, &tLocal2);
        if (sub_0000000143C89F40(&tLocal2) == (void*)1)
        {
            void* pLocal4 = &pArg1->p00->nF0;
            Object_143DA5F10_4 tLocal6;
            void* pLocal5 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal6), 0);
            void* pLocal7 = sub_0000000143C7D480(&tLocal2, 0);
            sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal4, pLocal7, &tLocal1, pLocal5);
            sub_0000000143C7C260(&tLocal6);
        }
        else
        {
            if (!sub_0000000143C89F40(&tLocal2))
            {
                void* pLocal8 = &pArg1->p00->nF0;
                Object_143DA5F10_5 tLocal9;
                ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal9);
                sub_0000000143D1C8C0((Object_143D24C00_2*)pLocal8, (Object_140384120_1*)(&tLocal9), &tLocal1);
            }
        }
        if (sub_0000000143CA06B0(&tLocal1))
        {
            unsigned char nLocal10 = 0;
            void* pLocal11 = &pArg1->p00->nF0;
            Object_143DA5F10_6 tLocal13;
            void* pLocal12 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal13), 0);
            unsigned char nLocal14 = (unsigned char)sub_0000000143D1D1D0((Object_143D1D1D0*)pLocal11, &tLocal1, (Object_143D49A70*)pLocal12);
            sub_0000000143C7C260(&tLocal13);
            if (nLocal14)
            {
                void* pLocal15 = &pArg1->p00->nF0;
                Object_143DA5F10_7 tLocal17;
                void* pLocal16 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal17), 1);
                sub_0000000143D1D470((Object_143D1D470*)pLocal15, &tLocal1, 0, (Object_143D49A70*)pLocal16);
                sub_0000000143C7C260(&tLocal17);
                nLocal10 = 1;
            }
            void* pLocal18 = sub_0000000143C75450(pArg1->p00);
            if (sub_000000014480E990(pLocal18))
            {
                Object_143DA5F10_8 tLocal19;
                sub_0000000144B4B120(&tLocal19);
                Object_143DA5F10_9 tLocal20;
                sub_0000000143DA7BB0(&tLocal20);
                void* pLocal21 = sub_000000014480EC60((Object_14480EC60_1*)pLocal18, &tLocal20);
                void* pLocal23;
                void* pLocal22 = ((Object_143DA5F10_10*)sub_0000000143DA7AE0(&pLocal23, &tLocal1))->p00;
                void* pLocal24 = pLocal22;
                void* pLocal25 = sub_0000000143DA84A0(pLocal21);
                void* pLocal26 = sub_0000000143DA8480(pLocal21);
                void* pLocal27 = sub_0000000143DA7700(pLocal26, pLocal25, pLocal24);
                if (pLocal27 != sub_0000000143DA84A0(pLocal21))
                {
                    sub_0000000143CA1230(&tLocal19, (int)(long long)sub_0000000143DA84E0(pLocal27));
                }
                sub_00000001416FDD60(&tLocal20);
                if (sub_0000000143CA06B0(&tLocal19))
                {
                    nLocal10 = 0;
                    Object_143DA5F10_11 tLocal28;
                    sub_0000000143DA6C80(&tLocal28, Object_143DA7900(pArg2, sub_0000000143D968C0(pArg3)));
                    sub_000000014480ED70(pLocal18, &tLocal19, &tLocal28);
                    ((Inner_141321170*)(&tLocal28))->Inner_141321170::~Inner_141321170();
                }
                sub_0000000144B4B170(&tLocal19);
            }
            if (nLocal10)
            {
                int nLocal29 = 0;
                sub_0000000143D9B480(pArg3, &nLocal29, pArg2);
            }
        }
        sub_0000000143C7C240(&tLocal2);
        sub_0000000144B4B170(&tLocal1);
    }
}
