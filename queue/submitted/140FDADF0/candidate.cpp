// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDADF0;
struct Object_140FDADF0_1;
struct Object_140FDADF0_2;
struct Object_140FDADF0;
struct Object_140FDADF0_4;
struct Object_140FDADF0;
struct Object_140FDADF0;
struct Object_140FDADF0;
struct Object_140FDADF0;
struct Object_140FDADF0;
struct Object_140FDADF0;
struct Object_140FDADF0_11;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Object_140FDADF0
{
    void* _unk0x00[2];
};
struct Object_140FDADF0_1
{
    void* _unk0x00[2];
};
struct Object_140FDADF0_2
{
    void* _unk0x00[2];
};
struct Object_140FDADF0_4
{
    void* _unk0x00[2];
};
struct Object_140FDADF0_11
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
int sub_0000000140FE0E60(void*, void*);   // 0x0000000140FE0E60
void* sub_0000000140FE2C20(Object_140FDADF0, Object_140FDADF0);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FDADF0
void* sub_0000000140FDADF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FDADF0*)pArg3, *(Object_140FDADF0*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FDADF0_1 tLocal1;
    sub_0000000140FEA800(&tLocal1, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(1)));
    Object_140FDADF0_2 tLocal2;
    sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(3)));
    Object_140FDADF0 tLocal3;
    tLocal3 = *(Object_140FDADF0*)(&tLocal1);
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)(unsigned short)sub_0000000140FE0E60(pArg1, &tLocal3);
    unsigned long long nLocal5 = (long long)sub_0000000140FE2C20(*(Object_140FDADF0*)pArg3, *(Object_140FDADF0*)(&tLocal2)) + (long long)pLocal4;
    if (nLocal5 > (unsigned long long)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140FE2C20(*(Object_140FDADF0*)pArg3, *(Object_140FDADF0*)pArg4) < (void*)nLocal5)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal7;
    void* pLocal6 = sub_0000000140383E30(&nLocal7);
    Object_140FDADF0 tLocal9;
    Object_140FDADF0_4 tLocal8;
    tLocal9 = *(Object_140FDADF0*)sub_0000000140FEA800(&tLocal8, (void**)pArg3, (long long)nLocal5);
    Object_140FDADF0 tLocal10;
    tLocal10 = tLocal9;
    Object_140FDADF0 tLocal11;
    tLocal11 = *(Object_140FDADF0*)pArg3;
    Object_140FDADF0 tLocal12;
    tLocal12 = tLocal11;
    Object_140FDADF0 tLocal13;
    tLocal13 = tLocal10;
    Object_140FDADF0 tLocal14;
    tLocal14 = tLocal12;
    Object_140FDADF0_11 tLocal15;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal15), &tLocal14, &tLocal13, pLocal6, 0));
    sub_0000000140FE8FD0(&tLocal15);
    return pArg2;
}
