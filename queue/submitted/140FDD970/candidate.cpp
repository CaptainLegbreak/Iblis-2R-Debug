// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDD970;
struct Object_140FDD970_1;
struct Object_140FDD970_2;
struct Object_140FDD970_3;
struct Object_140FDD970_4;
struct Made_140FE5E50
{
    Made_140FE5E50(const unsigned long long&);   // 0x0000000140FE5E50
    // iblis: differs a constructor
    unsigned long long nValue;
};
struct Object_140FDD970
{
    void* p00;                          // 0x00
};
struct Object_140FDD970_1
{
    void* p00;                          // 0x00
};
struct Object_140FDD970_2
{
    void* _unk0x00[68];
};
struct Object_140FDD970_3
{
    void* _unk0x00[68];
};
struct Object_140FDD970_4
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
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FDD970
void* sub_0000000140FDD970(void* pArg1, void* pArg2, Object_140FDD970* pArg3, Object_140FDD970_1* pArg4)
{
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(2)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    switch (sub_0000000140FE08A0(pArg1, (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(1)) + (long long)pArg3->p00)))
    {
    case 1:
    {
        if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(36)))
        {
            sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
            return pArg2;
        }
            unsigned char nLocal2;
        void* pLocal1 = sub_0000000140383E30(&nLocal2);
        void* pLocal3 = (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(36)) + (long long)pArg3->p00);
        void* pLocal4 = pArg3->p00;
            Object_140FDD970_2 tLocal5;
        sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal5, pLocal4, pLocal3, pLocal1, 0));
        sub_0000000140FE8FD0(&tLocal5);
        return pArg2;
    }
    case 2:
    case 3:
    case 4:
    {
        if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(6)))
        {
            sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
            return pArg2;
        }
            unsigned char nLocal7;
        void* pLocal6 = sub_0000000140383E30(&nLocal7);
        void* pLocal8 = (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(6)) + (long long)pArg3->p00);
        void* pLocal9 = pArg3->p00;
            Object_140FDD970_3 tLocal10;
        sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal10, pLocal9, pLocal8, pLocal6, 0));
        sub_0000000140FE8FD0(&tLocal10);
        return pArg2;
    }
    case 5:
    {
        if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(6)))
        {
            sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
            return pArg2;
        }
            unsigned char nLocal12;
        void* pLocal11 = sub_0000000140383E30(&nLocal12);
        void* pLocal13 = (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(6)) + (long long)pArg3->p00);
        void* pLocal14 = pArg3->p00;
            Object_140FDD970_4 tLocal15;
        sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal15, pLocal14, pLocal13, pLocal11, 0));
        sub_0000000140FE8FD0(&tLocal15);
        return pArg2;
    }
    default:
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
}
