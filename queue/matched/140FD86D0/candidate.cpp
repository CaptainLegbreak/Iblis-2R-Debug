// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FD86D0;
struct Object_140FD86D0_1;
struct Object_140FD86D0_2;
struct Object_140FD86D0;
struct Object_140FD86D0;
struct Object_140FD86D0;
struct Object_140FD86D0;
struct Object_140FD86D0;
struct Object_140FD86D0;
struct Object_140FD86D0_9;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FD86D0
{
    long long _unk0x00[2];
};
struct Object_140FD86D0_1
{
    long long _unk0x00[2];
};
struct Object_140FD86D0_2
{
    long long _unk0x00[2];
};
struct Object_140FD86D0_9
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
bool sub_0000000140FE0AF0(void*, Object_140FD86D0);   // 0x0000000140FE0AF0
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FD86D0, Object_140FD86D0);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FD86D0
void* sub_0000000140FD86D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FD86D0*)pArg3, *(Object_140FD86D0*)pArg4) < (char*)sub_0000000140FE3AC0(Made_140FE5E50(12)) + (long long)sub_0000000140FE3AC0(Made_140FE5E50(1)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FD86D0_1 tLocal2;
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)sub_0000000140FE0AF0(pArg1, *(Object_140FD86D0*)sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(12))));
    if ((void*)nLocal1 < sub_0000000140FE3AC0(Made_140FE5E50(13)) || (void*)nLocal1 > sub_0000000140FE3AC0(Made_140FE5E50(257)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140FE2C20(*(Object_140FD86D0*)pArg3, *(Object_140FD86D0*)pArg4) < (void*)nLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (nLocal1 > 512)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal4;
    void* pLocal3 = sub_0000000140383E30(&nLocal4);
    Object_140FD86D0 tLocal6;
    Object_140FD86D0_2 tLocal5;
    tLocal6 = *(Object_140FD86D0*)sub_0000000140FEA800(&tLocal5, (void**)pArg3, (long long)nLocal1);
    Object_140FD86D0 tLocal7;
    tLocal7 = tLocal6;
    Object_140FD86D0 tLocal8;
    tLocal8 = *(Object_140FD86D0*)pArg3;
    Object_140FD86D0 tLocal9;
    tLocal9 = tLocal8;
    Object_140FD86D0 tLocal10;
    tLocal10 = tLocal7;
    Object_140FD86D0 tLocal11;
    tLocal11 = tLocal9;
    Object_140FD86D0_9 tLocal12;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal12), &tLocal11, &tLocal10, pLocal3, 0));
    sub_0000000140FE8FD0(&tLocal12);
    return pArg2;
}
