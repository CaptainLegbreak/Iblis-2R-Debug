// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FD0B00;
struct Object_140FD0B00_1;
struct Object_140FD0B00_2;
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
struct Object_140FD0B00
{
    void* p00;                          // 0x00
};
struct Object_140FD0B00_1
{
    void* p00;                          // 0x00
};
struct Object_140FD0B00_2
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
bool sub_0000000140FE08A0(void*, void*);   // 0x0000000140FE08A0
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FD0B00
void* sub_0000000140FD0B00(void* pArg1, void* pArg2, Object_140FD0B00* pArg3, Object_140FD0B00_1* pArg4)
{
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(6)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)sub_0000000140FE08A0(pArg1, (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(1)) + (long long)pArg3->p00));
    void* pLocal2 = (char*)sub_0000000140FE3AC0(Made_140FE5E50(6)) + (long long)pLocal1 * (long long)sub_0000000140FE3AC0(Made_140FE5E50(8));
    if (pLocal2 < sub_0000000140FE3AC0(Made_140FE5E50(6)) || pLocal2 > sub_0000000140FE3AC0(Made_140FE5E50(510)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < pLocal2)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (pLocal2 > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal4;
    void* pLocal3 = sub_0000000140383E30(&nLocal4);
    void* pLocal5 = (void*)((long long)pArg3->p00 + (long long)pLocal2);
    void* pLocal6 = pArg3->p00;
    Object_140FD0B00_2 tLocal7;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal7, pLocal6, pLocal5, pLocal3, 0));
    sub_0000000140FE8FD0(&tLocal7);
    return pArg2;
}
