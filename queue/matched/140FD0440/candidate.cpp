// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FCC330;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FEA180;
struct Object_140FEBE60;
struct Object_140FD0440;
struct Object_140FD0440_1;
struct Object_140FD0440_2;
struct Object_140FD0440_3;
struct Object_140FD0440_1;
struct Object_140FD0440_1;
struct Object_140FD0440_1;
struct Object_140FD0440_1;
struct Object_140FD0440_1;
struct Object_140FD0440_1;
struct Object_140FD0440_1;
struct Object_140FD0440_11;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FD0440
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned long long n30;             // 0x30
};
struct Object_140FD0440_1
{
    union
    {
        struct
        {
    long long _unk0x00[2];
        };
        void* _p;
    };
};
struct Object_140FD0440_2
{
    void* _unk0x00[2];
};
struct Object_140FD0440_3
{
    void* _unk0x00[2];
};
struct Object_140FD0440_11
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* Extra3_1419A3A30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
void sub_0000000140FCC330(Object_140FCC330*, void*, void*);   // 0x0000000140FCC330
unsigned char sub_0000000140FE09C0(void*, void*);   // 0x0000000140FE09C0
void* sub_0000000140FE2C20(Object_140FD0440_1, Object_140FD0440_1);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
bool sub_0000000140FE97E0(void*, void*);   // 0x0000000140FE97E0
void* sub_0000000140FEA180(Object_140FEA180*);   // 0x0000000140FEA180
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800
void* sub_0000000140FEBE60(Object_140FEBE60*, long long);   // 0x0000000140FEBE60

// 0x0000000140FD0440
void* sub_0000000140FD0440(Object_140FD0440* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n30 > (unsigned long long)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140FE2C20(*(Object_140FD0440_1*)pArg3, *(Object_140FD0440_1*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FD0440_2 tLocal1;
    sub_0000000140FEA800(&tLocal1, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(3)));
    if ((void*)pArg1->n30 > sub_0000000140FE2C20(*(Object_140FD0440_1*)(&tLocal1), *(Object_140FD0440_1*)pArg4))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    sub_0000000140FCC330((Object_140FCC330*)pArg1, &tLocal1, pArg4);
    if (pArg1->p28)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FD0440_3 tLocal2;
    sub_0000000140FEA800(&tLocal2, (void**)(&tLocal1), (long long)pArg1->n30);
    if (sub_0000000140FE97E0(&tLocal2, pArg4))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FD0440_1 tLocal3;
    tLocal3 = *(Object_140FD0440_1*)(&tLocal2);
    unsigned long long nLocal4 = (unsigned long long)(unsigned int)sub_0000000140FE09C0(pArg1, &tLocal3);
    Object_140FD0440_1 tLocal5;
    tLocal5 = *(Object_140FD0440_1*)pArg4;
    Object_140FD0440_1 tLocal6;
    tLocal6 = *(Object_140FD0440_1*)sub_0000000140FEA180((Object_140FEA180*)(&tLocal2));
    if ((void*)nLocal4 > sub_0000000140FE2C20(tLocal6, tLocal5))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (nLocal4 && nLocal4 != 8)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    sub_0000000140FEBE60((Object_140FEBE60*)(&tLocal2), (long long)nLocal4);
    if (sub_0000000140FE2C20(*(Object_140FD0440_1*)pArg3, *(Object_140FD0440_1*)(&tLocal2)) > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    pArg1->n30 = (long long)sub_0000000140FE3A60(Made_140FE5DD0(0));
    unsigned char nLocal8;
    void* pLocal7 = Extra3_1419A3A30(&nLocal8);
    Object_140FD0440_1 tLocal9;
    tLocal9 = *(Object_140FD0440_1*)(&tLocal2);
    Object_140FD0440_1 tLocal10;
    tLocal10 = *(Object_140FD0440_1*)pArg3;
    Object_140FD0440_1 tLocal11;
    tLocal11 = tLocal9;
    Object_140FD0440_1 tLocal12;
    tLocal12 = tLocal10;
    Object_140FD0440_11 tLocal13;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal13), &tLocal12, &tLocal11, pLocal7, 0));
    sub_0000000140FE8FD0(&tLocal13);
    return pArg2;
}
