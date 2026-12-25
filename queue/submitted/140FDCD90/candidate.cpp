// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDCD90;
struct Object_140FDCD90_1;
struct Object_140FDCD90_2;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90_9;
struct Object_140FDCD90_10;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90;
struct Object_140FDCD90_17;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FDCD90
{
    void* _unk0x00[2];
};
struct Object_140FDCD90_1
{
    void* _unk0x00[2];
};
struct Object_140FDCD90_2
{
    void* _unk0x00[2];
};
struct Object_140FDCD90_9
{
    void* _unk0x00[68];
};
struct Object_140FDCD90_10
{
    void* _unk0x00[2];
};
struct Object_140FDCD90_17
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
unsigned short sub_0000000140FE0F90(void*, Object_140FDCD90);   // 0x0000000140FE0F90
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FDCD90, Object_140FDCD90);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FDCD90
void* sub_0000000140FDCD90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FDCD90*)pArg3, *(Object_140FDCD90*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FDCD90_1 tLocal2;
    void* pLocal1 = (char*)sub_0000000140FE3AC0(Made_140FE5E50(3)) + ((unsigned int)sub_0000000140FE0F90(pArg1, *(Object_140FDCD90*)sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(1)))));
    if (pLocal1 > (void*)512)
    {
        unsigned char nLocal4;
        void* pLocal3 = sub_0000000140383E30(&nLocal4);
        Object_140FDCD90 tLocal6;
        Object_140FDCD90_2 tLocal5;
        tLocal6 = *(Object_140FDCD90*)sub_0000000140FEA800(&tLocal5, (void**)pArg3, 3);
        Object_140FDCD90 tLocal7;
        tLocal7 = tLocal6;
        Object_140FDCD90 tLocal8;
        tLocal8 = *(Object_140FDCD90*)pArg3;
        Object_140FDCD90 tLocal9;
        tLocal9 = tLocal8;
        Object_140FDCD90 tLocal10;
        tLocal10 = tLocal7;
        Object_140FDCD90 tLocal11;
        tLocal11 = tLocal9;
        Object_140FDCD90_9 tLocal12;
        sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal12), &tLocal11, &tLocal10, pLocal3, 0));
        sub_0000000140FE8FD0(&tLocal12);
        return pArg2;
    }
    if (sub_0000000140FE2C20(*(Object_140FDCD90*)pArg3, *(Object_140FDCD90*)pArg4) < pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal14;
    void* pLocal13 = sub_0000000140383E30(&nLocal14);
    Object_140FDCD90_10 tLocal15;
    Object_140FDCD90 tLocal16;
    tLocal16 = *(Object_140FDCD90*)sub_0000000140FEA800(&tLocal15, (void**)pArg3, (long long)pLocal1);
    Object_140FDCD90 tLocal17;
    tLocal17 = tLocal16;
    Object_140FDCD90 tLocal18;
    tLocal18 = *(Object_140FDCD90*)pArg3;
    Object_140FDCD90 tLocal19;
    tLocal19 = tLocal18;
    Object_140FDCD90 tLocal20;
    tLocal20 = tLocal17;
    Object_140FDCD90 tLocal21;
    tLocal21 = tLocal19;
    Object_140FDCD90_17 tLocal22;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal22), &tLocal21, &tLocal20, pLocal13, 0));
    sub_0000000140FE8FD0(&tLocal22);
    return pArg2;
}
