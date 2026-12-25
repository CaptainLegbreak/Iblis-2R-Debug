// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDCA60;
struct Object_140FDCA60_1;
struct Object_140FDCA60_2;
struct Object_140FDCA60_3;
struct Object_140FDCA60_4;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FDCA60
{
    Object_140FDCA60_2* p00;            // 0x00
};
struct Object_140FDCA60_1
{
    void* p00;                          // 0x00
};
struct Object_140FDCA60_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_140FDCA60_3
{
    void* _unk0x00[68];
};
struct Object_140FDCA60_4
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
unsigned short sub_0000000140FE0D40(void*, void*);   // 0x0000000140FE0D40
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FDCA60
void* sub_0000000140FDCA60(void* pArg1, void* pArg2, Object_140FDCA60* pArg3, Object_140FDCA60_1* pArg4)
{
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    void* pLocal1 = (char*)sub_0000000140FE3AC0(Made_140FE5E50(3)) + ((unsigned int)sub_0000000140FE0D40(pArg1, (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(1)) + (long long)pArg3->p00)));
    if (pLocal1 > (void*)512)
    {
        unsigned char nLocal3;
        void* pLocal2 = sub_0000000140383E30(&nLocal3);
        void* pLocal4 = &pArg3->p00->n03;
        void* pLocal5 = pArg3->p00;
        Object_140FDCA60_3 tLocal6;
        sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal6, pLocal5, pLocal4, pLocal2, 0));
        sub_0000000140FE8FD0(&tLocal6);
        return pArg2;
    }
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal8;
    void* pLocal7 = sub_0000000140383E30(&nLocal8);
    void* pLocal9 = (void*)((long long)pArg3->p00 + (long long)pLocal1);
    void* pLocal10 = pArg3->p00;
    Object_140FDCA60_4 tLocal11;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal11, pLocal10, pLocal9, pLocal7, 0));
    sub_0000000140FE8FD0(&tLocal11);
    return pArg2;
}
