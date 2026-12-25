// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Array_140FF53E0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDD570;
struct Object_140FDD570_1;
struct Object_140FDD570_2;
struct Object_140FDD570_3;
struct Object_140FDD570;
struct Object_140FDD570;
struct Object_140FDD570;
struct Object_140FDD570;
struct Object_140FDD570;
struct Object_140FDD570;
struct Object_140FDD570_10;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FDD570
{
    void* _unk0x00[2];
};
struct Object_140FDD570_1
{
    void* _unk0x00[2];
};
struct Object_140FDD570_2
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_140FDD570_3
{
    void* _unk0x00[2];
};
struct Object_140FDD570_10
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, void*, void*, void*, void*);   // 0x0000000140FCB210
// iblis: differs the caller passes 5 arguments
bool sub_0000000140FE0AF0(void*, Object_140FDD570);   // 0x0000000140FE0AF0
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FDD570, Object_140FDD570);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE5E50(void**, void*);   // 0x0000000140FE5E50
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FDD570
void* sub_0000000140FDD570(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000140FE2C20(*(Object_140FDD570*)pArg3, *(Object_140FDD570*)pArg4) < sub_0000000140FE3AC0(Made_140FE5E50(7)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FDD570_1 tLocal2;
    Object_140FDD570_2* pLocal1 = (Object_140FDD570_2*)(unsigned long long)(unsigned int)sub_0000000140FE0AF0(pArg1, *(Object_140FDD570*)sub_0000000140FEA800(&tLocal2, (void**)pArg3, (long long)sub_0000000140FE3AC0(Made_140FE5E50(6))));
    void* pLocal3 = &pLocal1->n07;
    void* pLocal4;
    pLocal1 = (Object_140FDD570_2*)sub_0000000140FE3AC0(*(const Made_140FE5E50*)sub_0000000140FE5E50(&pLocal4, &pLocal3));
    if (sub_0000000140FE2C20(*(Object_140FDD570*)pArg3, *(Object_140FDD570*)pArg4) < pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (pLocal1 > (void*)512)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal6;
    void* pLocal5 = sub_0000000140383E30(&nLocal6);
    Object_140FDD570_3 tLocal7;
    Object_140FDD570 tLocal8;
    tLocal8 = *(Object_140FDD570*)sub_0000000140FEA800(&tLocal7, (void**)pArg3, (long long)pLocal1);
    Object_140FDD570 tLocal9;
    tLocal9 = tLocal8;
    Object_140FDD570 tLocal10;
    tLocal10 = *(Object_140FDD570*)pArg3;
    Object_140FDD570 tLocal11;
    tLocal11 = tLocal10;
    Object_140FDD570 tLocal12;
    tLocal12 = tLocal9;
    Object_140FDD570 tLocal13;
    tLocal13 = tLocal11;
    Object_140FDD570_10 tLocal14;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal14), &tLocal13, &tLocal12, pLocal5, 0));
    sub_0000000140FE8FD0(&tLocal14);
    return pArg2;
}
