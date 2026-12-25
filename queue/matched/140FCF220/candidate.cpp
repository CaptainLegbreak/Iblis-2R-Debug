// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FCF220;
struct Object_140FCF220_1;
struct Object_140FCF220_2;
struct Object_140FCF220_3;
struct Object_140FCF220;
struct Object_140FCF220;
struct Object_140FCF220;
struct Object_140FCF220;
struct Object_140FCF220;
struct Object_140FCF220;
struct Object_140FCF220_10;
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
struct Object_140FCF220
{
    long long _unk0x00[2];
};
struct Object_140FCF220_1
{
    long long _unk0x00[2];
};
struct Object_140FCF220_2
{
    long long _unk0x00[2];
};
struct Object_140FCF220_3
{
    long long _unk0x00[2];
};
struct Object_140FCF220_10
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
bool sub_0000000140FE0AF0(void*, Object_140FCF220);   // 0x0000000140FE0AF0
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FCF220, Object_140FCF220);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FCF220
void* sub_0000000140FCF220(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FCF220*)pArg3, *(Object_140FCF220*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(1)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FCF220_1 tLocal2;
    int nLocal1 = sub_0000000140FE0AF0(pArg1, *(Object_140FCF220*)sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(1))));
    void* pLocal5;
    if (nLocal1 == 3)
    {
        Object_140FCF220_2 tLocal4;
        void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_0000000140FE0AF0(pArg1, *(Object_140FCF220*)sub_0000000140FEA800(&tLocal4, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(6))));
        pLocal5 = (char*)sub_0000000140FE3AC0(Made_140FE5E50(7)) + (long long)pLocal3 * (long long)sub_0000000140FE3AC0(Made_140FE5E50(11));
        if (pLocal5 < sub_0000000140FE3AC0(Made_140FE5E50(7)) || pLocal5 > sub_0000000140FE3AC0(Made_140FE5E50(502)))
        {
            sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
            return pArg2;
        }
    }
    else
    {
        pLocal5 = sub_0000000140FE3AC0(Made_140FE5E50(21));
        if (pLocal5 < sub_0000000140FE3AC0(Made_140FE5E50(17)) || pLocal5 > sub_0000000140FE3AC0(Made_140FE5E50(21)))
        {
            sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
            return pArg2;
        }
    }
    if (sub_0000000140FE2C20(*(Object_140FCF220*)pArg3, *(Object_140FCF220*)pArg4) < pLocal5)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (pLocal5 > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal7;
    void* pLocal6 = sub_0000000140383E30(&nLocal7);
    Object_140FCF220 tLocal9;
    Object_140FCF220_3 tLocal8;
    tLocal9 = *(Object_140FCF220*)sub_0000000140FEA800(&tLocal8, (void**)pArg3, (long long)pLocal5);
    Object_140FCF220 tLocal10;
    tLocal10 = tLocal9;
    Object_140FCF220 tLocal11;
    tLocal11 = *(Object_140FCF220*)pArg3;
    Object_140FCF220 tLocal12;
    tLocal12 = tLocal11;
    Object_140FCF220 tLocal13;
    tLocal13 = tLocal10;
    Object_140FCF220 tLocal14;
    tLocal14 = tLocal12;
    Object_140FCF220_10 tLocal15;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal15), &tLocal14, &tLocal13, pLocal6, 0));
    sub_0000000140FE8FD0(&tLocal15);
    return pArg2;
}
