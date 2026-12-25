// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_143C7A790;
struct Object_143D1C7D0;
struct Object_143D1CC30_4;
struct Object_143D24C00_2;
struct Object_14498DCB0;
struct Object_143D8BCB0;
struct Object_143D8BCB0_1;
struct Object_143D8BCB0_2;
struct Object_143D8BCB0_3;
struct Object_143D8BCB0_4;
struct Object_143D8BCB0_5;
struct Object_143D8BCB0
{
    long long _unk0x00[4];
};
struct Object_143D8BCB0_1
{
    void* _unk0x00[3];
};
struct Object_143D8BCB0_2
{
    Object_143D8BCB0_3* p00;            // 0x00
};
struct Object_143D8BCB0_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D8BCB0_4
{
    void* _unk0x00[6];
};
struct Object_143D8BCB0_5
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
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
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
bool sub_000000014498DCB0(Object_14498DCB0*, void*);   // 0x000000014498DCB0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D8BCB0
bool sub_0000000143D8BCB0(Object_143D8BCB0_2* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143D8BCB0 tLocal2;
    sub_0000000144B4B120(&tLocal2);
    Object_143D8BCB0_1 tLocal3;
    sub_0000000143C7A760(&tLocal3);
    void* pLocal4 = &pArg1->p00->nF0;
    sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal4, pArg2, &tLocal3);
    if (sub_0000000143C89F40(&tLocal3) == (void*)1)
    {
        void* pLocal5 = &pArg1->p00->nF0;
        Object_143D8BCB0_4 tLocal7;
        void* pLocal6 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal7), 0);
        void* pLocal8 = sub_0000000143C7D480(&tLocal3, 0);
        sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal5, pLocal8, &tLocal2, pLocal6);
        sub_0000000143C7C260(&tLocal7);
    }
    else
    {
        if (!sub_0000000143C89F40(&tLocal3))
        {
            void* pLocal9 = &pArg1->p00->nF0;
            Object_143D8BCB0_5 tLocal10;
            ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal10);
            sub_0000000143D1C8C0((Object_143D24C00_2*)pLocal9, (Object_140384120_1*)(&tLocal10), &tLocal2);
        }
    }
    if (sub_0000000143CA06B0(&tLocal2))
    {
        void* pLocal11 = sub_0000000143D91F90(pArg1->p00);
        nLocal1 = (unsigned char)sub_000000014498DCB0((Object_14498DCB0*)pLocal11, &tLocal2);
    }
    unsigned char nLocal12 = nLocal1;
    sub_0000000143C7C240(&tLocal3);
    sub_0000000144B4B170(&tLocal2);
    return *(bool*)&nLocal12;
}
