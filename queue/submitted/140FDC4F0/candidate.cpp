// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDC4F0;
struct Object_140FDC4F0_1;
struct Object_140FDC4F0_2;
struct Object_140FDC4F0_3;
struct Object_140FDC4F0;
struct Object_140FDC4F0;
struct Object_140FDC4F0;
struct Object_140FDC4F0;
struct Object_140FDC4F0;
struct Object_140FDC4F0;
struct Object_140FDC4F0_10;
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
struct Object_140FDC4F0
{
    void* _unk0x00[2];
};
struct Object_140FDC4F0_1
{
    void* _unk0x00[2];
};
struct Object_140FDC4F0_2
{
    void* _unk0x00[2];
};
struct Object_140FDC4F0_3
{
    void* _unk0x00[2];
};
struct Object_140FDC4F0_10
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
bool sub_0000000140FE0AF0(void*, Object_140FDC4F0);   // 0x0000000140FE0AF0
// iblis: differs a struct is passed by value
unsigned short sub_0000000140FE0F90(void*, Object_140FDC4F0);   // 0x0000000140FE0F90
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FDC4F0, Object_140FDC4F0);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FDC4F0
void* sub_0000000140FDC4F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FDC4F0*)pArg3, *(Object_140FDC4F0*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(4)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FDC4F0_1 tLocal2;
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)sub_0000000140FE0AF0(pArg1, *(Object_140FDC4F0*)sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(3))));
    if (!pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FDC4F0_2 tLocal4;
    unsigned long long nLocal3 = (unsigned long long)(unsigned int)sub_0000000140FE0F90(pArg1, *(Object_140FDC4F0*)sub_0000000140FEA800(&tLocal4, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(1))));
    if ((void*)nLocal3 != (char*)sub_0000000140FE3AC0(Made_140FE5E50(4)) + (long long)pLocal1 * (long long)sub_0000000140FE3AC0(Made_140FE5E50(9)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140FE2C20(*(Object_140FDC4F0*)pArg3, *(Object_140FDC4F0*)pArg4) < (void*)nLocal3)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (nLocal3 > (unsigned long long)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal6;
    void* pLocal5 = sub_0000000140383E30(&nLocal6);
    Object_140FDC4F0_3 tLocal7;
    Object_140FDC4F0 tLocal8;
    tLocal8 = *(Object_140FDC4F0*)sub_0000000140FEA800(&tLocal7, (void**)pArg3, (long long)nLocal3);
    Object_140FDC4F0 tLocal9;
    tLocal9 = tLocal8;
    Object_140FDC4F0 tLocal10;
    tLocal10 = *(Object_140FDC4F0*)pArg3;
    Object_140FDC4F0 tLocal11;
    tLocal11 = tLocal10;
    Object_140FDC4F0 tLocal12;
    tLocal12 = tLocal9;
    Object_140FDC4F0 tLocal13;
    tLocal13 = tLocal11;
    Object_140FDC4F0_10 tLocal14;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal14), &tLocal13, &tLocal12, pLocal5, 0));
    sub_0000000140FE8FD0(&tLocal14);
    return pArg2;
}
