// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FE7D10;
struct Object_140FD2E10;
struct Object_140FD2E10_1;
struct Object_140FD2E10_2;
struct Object_140FD2E10;
struct Object_140FD2E10;
struct Object_140FD2E10;
struct Object_140FD2E10;
struct Object_140FD2E10;
struct Object_140FD2E10;
struct Object_140FD2E10_9;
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
struct Object_140FD2E10
{
    void* _unk0x00[2];
};
struct Object_140FD2E10_1
{
    void* _unk0x00[2];
};
struct Object_140FD2E10_2
{
    void* _unk0x00[2];
};
struct Object_140FD2E10_9
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
unsigned char sub_0000000140FE09C0(void*, Object_140FD2E10);   // 0x0000000140FE09C0
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FD2E10, Object_140FD2E10);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void* sub_0000000140FE7D10(Object_140FE7D10*);   // 0x0000000140FE7D10
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FD2E10
void* sub_0000000140FD2E10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FD2E10*)pArg3, *(Object_140FD2E10*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FD2E10_1 tLocal2;
    void* pLocal1 = (char*)sub_0000000140FE3AC0(Made_140FE5E50(3)) + ((unsigned int)sub_0000000140FE09C0(pArg1, *(Object_140FD2E10*)sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(1)))));
    if (sub_0000000140FE2C20(*(Object_140FD2E10*)pArg3, *(Object_140FD2E10*)pArg4) < pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (pLocal1 > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7D10((Object_140FE7D10*)pArg2);
        return pArg2;
    }
    unsigned char nLocal4;
    void* pLocal3 = sub_0000000140383E30(&nLocal4);
    Object_140FD2E10 tLocal6;
    Object_140FD2E10_2 tLocal5;
    tLocal6 = *(Object_140FD2E10*)sub_0000000140FEA800(&tLocal5, (void**)pArg3, (long long)pLocal1);
    Object_140FD2E10 tLocal7;
    tLocal7 = tLocal6;
    Object_140FD2E10 tLocal8;
    tLocal8 = *(Object_140FD2E10*)pArg3;
    Object_140FD2E10 tLocal9;
    tLocal9 = tLocal8;
    Object_140FD2E10 tLocal10;
    tLocal10 = tLocal7;
    Object_140FD2E10 tLocal11;
    tLocal11 = tLocal9;
    Object_140FD2E10_9 tLocal12;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal12), &tLocal11, &tLocal10, pLocal3, 0));
    sub_0000000140FE8FD0(&tLocal12);
    return pArg2;
}
