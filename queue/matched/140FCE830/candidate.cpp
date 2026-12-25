// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FCE830;
struct Object_140FCE830_1;
struct Object_140FCE830_2;
struct Object_140FCE830_3;
struct Object_140FCE830_1;
struct Object_140FCE830_1;
struct Object_140FCE830_1;
struct Object_140FCE830_1;
struct Object_140FCE830_8;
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
struct Object_140FCE830
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned long long n30;             // 0x30
};
struct Object_140FCE830_1
{
    long long _unk0x00[2];
};
struct Object_140FCE830_2
{
    void* _unk0x00[2];
};
struct Object_140FCE830_3
{
    void* _unk0x00[2];
};
struct Object_140FCE830_8
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
void sub_0000000140FCC5F0(void*, void*, void*);   // 0x0000000140FCC5F0
void* sub_0000000140FE2C20(Object_140FCE830_1, Object_140FCE830_1);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FCE830
void* sub_0000000140FCE830(Object_140FCE830* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n30 > (unsigned long long)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140FE2C20(*(Object_140FCE830_1*)pArg3, *(Object_140FCE830_1*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(10)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FCE830_2 tLocal1;
    sub_0000000140FEA800(&tLocal1, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(10)));
    if ((void*)pArg1->n30 > sub_0000000140FE2C20(*(Object_140FCE830_1*)(&tLocal1), *(Object_140FCE830_1*)pArg4))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    sub_0000000140FCC5F0(pArg1, &tLocal1, pArg4);
    if (pArg1->p28)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FCE830_3 tLocal2;
    sub_0000000140FEA800(&tLocal2, (void**)(&tLocal1), (long long)pArg1->n30);
    if (sub_0000000140FE2C20(*(Object_140FCE830_1*)pArg3, *(Object_140FCE830_1*)(&tLocal2)) > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    pArg1->n30 = (long long)sub_0000000140FE3A60(Made_140FE5DD0(0));
    unsigned char nLocal4;
    void* pLocal3 = sub_0000000140383E30(&nLocal4);
    Object_140FCE830_1 tLocal5;
    tLocal5 = *(Object_140FCE830_1*)(&tLocal2);
    Object_140FCE830_1 tLocal6;
    tLocal6 = *(Object_140FCE830_1*)pArg3;
    Object_140FCE830_1 tLocal7;
    tLocal7 = tLocal5;
    Object_140FCE830_1 tLocal8;
    tLocal8 = tLocal6;
    Object_140FCE830_8 tLocal9;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal9), &tLocal8, &tLocal7, pLocal3, 0));
    sub_0000000140FE8FD0(&tLocal9);
    return pArg2;
}
