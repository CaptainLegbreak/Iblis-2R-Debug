// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDD2E0;
struct Object_140FDD2E0_1;
struct Object_140FDD2E0_2;
struct Object_140FDD2E0_3;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FDD2E0
{
    void* p00;                          // 0x00
};
struct Object_140FDD2E0_1
{
    void* p00;                          // 0x00
};
struct Object_140FDD2E0_2
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_140FDD2E0_3
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
bool sub_0000000140FE08A0(void*, void*);   // 0x0000000140FE08A0
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE5E50(void**, void*);   // 0x0000000140FE5E50
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FDD2E0
void* sub_0000000140FDD2E0(void* pArg1, void* pArg2, Object_140FDD2E0* pArg3, Object_140FDD2E0_1* pArg4)
{
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(7)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    Object_140FDD2E0_2* pLocal1 = (Object_140FDD2E0_2*)(unsigned long long)(unsigned int)sub_0000000140FE08A0(pArg1, (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(6)) + (long long)pArg3->p00));
    void* pLocal2 = &pLocal1->n07;
    void* pLocal3;
    pLocal1 = (Object_140FDD2E0_2*)sub_0000000140FE3AC0(*(const Made_140FE5E50*)sub_0000000140FE5E50(&pLocal3, &pLocal2));
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (pLocal1 > (void*)512)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal5;
    void* pLocal4 = sub_0000000140383E30(&nLocal5);
    void* pLocal6 = (void*)((long long)pArg3->p00 + (long long)pLocal1);
    void* pLocal7 = pArg3->p00;
    Object_140FDD2E0_3 tLocal8;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal8, pLocal7, pLocal6, pLocal4, 0));
    sub_0000000140FE8FD0(&tLocal8);
    return pArg2;
}
