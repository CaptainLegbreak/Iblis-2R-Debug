// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FCC050;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FCFF70;
struct Object_140FCFF70_1;
struct Object_140FCFF70_2;
struct Object_140FCFF70_3;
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
struct Object_140FCFF70
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned long long n30;             // 0x30
};
struct Object_140FCFF70_1
{
    void* p00;                          // 0x00
};
struct Object_140FCFF70_2
{
    void* p00;                          // 0x00
};
struct Object_140FCFF70_3
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
void sub_0000000140FCC050(Object_140FCC050*, long long*, long long*);   // 0x0000000140FCC050
bool sub_0000000140FE0780(void*, unsigned long long);   // 0x0000000140FE0780
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FCFF70
void* sub_0000000140FCFF70(Object_140FCFF70* pArg1, void* pArg2, Object_140FCFF70_1* pArg3, Object_140FCFF70_2* pArg4)
{
    if (pArg1->n30 > (unsigned long long)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    long long nLocal1 = (long long)sub_0000000140FE3AC0(Made_140FE5E50(3)) + (long long)pArg3->p00;
    if ((void*)pArg1->n30 > sub_0000000140941530((void*)nLocal1, pArg4->p00))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    sub_0000000140FCC050((Object_140FCC050*)pArg1, &nLocal1, (long long*)pArg4);
    if (pArg1->p28)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned long long nLocal2 = nLocal1 + pArg1->n30;
    if ((void*)nLocal2 == pArg4->p00)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned long long nLocal3 = (unsigned long long)(unsigned int)sub_0000000140FE0780(pArg1, nLocal2);
    if ((void*)nLocal3 > sub_0000000140941530((void*)(++nLocal2), pArg4->p00))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (nLocal3 && nLocal3 != 8)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    nLocal2 += nLocal3;
    if (sub_0000000140941530(pArg3->p00, (void*)nLocal2) > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    pArg1->n30 = (long long)sub_0000000140FE3A60(Made_140FE5DD0(0));
    unsigned char nLocal5;
    void* pLocal4 = sub_0000000140383E30(&nLocal5);
    void* pLocal6 = pArg3->p00;
    Object_140FCFF70_3 tLocal7;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal7, pLocal6, (void*)nLocal2, pLocal4, 0));
    sub_0000000140FE8FD0(&tLocal7);
    return pArg2;
}
