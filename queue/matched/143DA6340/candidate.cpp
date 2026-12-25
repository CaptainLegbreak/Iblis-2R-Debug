// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_143C7A790;
struct Object_143D1C7D0;
struct Object_143D1CC30_4;
struct Object_143D1D1D0;
struct Object_143D24C00_2;
struct Object_143D49A70;
struct Object_14480EC60_1;
struct Object_143DA6340;
struct Object_143DA6340_1;
struct Object_143DA6340_2;
struct Object_143DA6340_3;
struct Object_143DA6340_4;
struct Object_143DA6340_5;
struct Object_143DA6340_6;
struct Object_143DA6340_7;
struct Object_143DA6340_8;
struct Object_143DA6340
{
    Object_143DA6340_3* p00;            // 0x00
};
struct Object_143DA6340_1
{
    long long _unk0x00[4];
};
struct Object_143DA6340_2
{
    void* _unk0x00[3];
};
struct Object_143DA6340_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143DA6340_4
{
    void* _unk0x00[6];
};
struct Object_143DA6340_5
{
    void* _unk0x00[2];
};
struct Object_143DA6340_6
{
    void* _unk0x00[6];
};
struct Object_143DA6340_7
{
    void* _unk0x00[2];
};
struct Object_143DA6340_8
{
    void* p00;                          // 0x00
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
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
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
bool sub_0000000143D1C8C0(Object_143D24C00_2*, Object_140384120_1*, void*);   // 0x0000000143D1C8C0
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143D1D1D0(Object_143D1D1D0*, void*, Object_143D49A70*);   // 0x0000000143D1D1D0
void* sub_0000000143DA7690(void*, void*, void*);   // 0x0000000143DA7690
void* sub_0000000143DA7790(void*, void*);   // 0x0000000143DA7790
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_0000000143DA8480(void*);   // 0x0000000143DA8480
void* sub_0000000143DA84A0(void*);   // 0x0000000143DA84A0
bool sub_000000014480E990(void*);   // 0x000000014480E990
void* sub_000000014480EC60(Object_14480EC60_1*, void*);   // 0x000000014480EC60
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143DA6340
int sub_0000000143DA6340(Object_143DA6340* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (pArg1->p00)
    {
        Object_143DA6340_1 tLocal2;
        sub_0000000144B4B120(&tLocal2);
        Object_143DA6340_2 tLocal3;
        sub_0000000143C7A760(&tLocal3);
        void* pLocal4 = &pArg1->p00->nF0;
        sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal4, pArg2, &tLocal3);
        if (sub_0000000143C89F40(&tLocal3) == (void*)1)
        {
            void* pLocal5 = &pArg1->p00->nF0;
            Object_143DA6340_4 tLocal7;
            void* pLocal6 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal7), 0);
            void* pLocal8 = sub_0000000143C7D480(&tLocal3, 0);
            sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal5, pLocal8, &tLocal2, pLocal6);
            sub_0000000143C7C260(&tLocal7);
        }
        else
        {
            if (sub_0000000143C89F40(&tLocal3) > (void*)1)
            {
                nLocal1 = 3;
            }
            else
            {
                if (!sub_0000000143C89F40(&tLocal3))
                {
                    void* pLocal9 = &pArg1->p00->nF0;
                    Object_143DA6340_5 tLocal10;
                    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal10);
                    sub_0000000143D1C8C0((Object_143D24C00_2*)pLocal9, (Object_140384120_1*)(&tLocal10), &tLocal2);
                }
            }
        }
        if (sub_0000000143CA06B0(&tLocal2))
        {
            void* pLocal11 = &pArg1->p00->nF0;
            Object_143DA6340_6 tLocal13;
            void* pLocal12 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal13), 0);
            unsigned char nLocal14 = (unsigned char)sub_0000000143D1D1D0((Object_143D1D1D0*)pLocal11, &tLocal2, (Object_143D49A70*)pLocal12);
            sub_0000000143C7C260(&tLocal13);
            bool nLocal15 = 0;
            void* pLocal16 = sub_0000000143C75450(pArg1->p00);
            if (sub_000000014480E990(pLocal16))
            {
                Object_143DA6340_7 tLocal17;
                sub_0000000143DA7BB0(&tLocal17);
                void* pLocal18 = sub_000000014480EC60((Object_14480EC60_1*)pLocal16, &tLocal17);
                void* pLocal20;
                void* pLocal19 = ((Object_143DA6340_8*)sub_0000000143DA7790(&pLocal20, &tLocal2))->p00;
                void* pLocal21 = pLocal19;
                void* pLocal22 = sub_0000000143DA84A0(pLocal18);
                void* pLocal23 = sub_0000000143DA8480(pLocal18);
                void* pLocal24 = sub_0000000143DA7690(pLocal23, pLocal22, pLocal21);
                nLocal15 = pLocal24 != sub_0000000143DA84A0(pLocal18);
                sub_00000001416FDD60(&tLocal17);
            }
            nLocal1 = !nLocal14 && !nLocal15 ? 1 : 2;
        }
        sub_0000000143C7C240(&tLocal3);
        sub_0000000144B4B170(&tLocal2);
    }
    return nLocal1;
}
