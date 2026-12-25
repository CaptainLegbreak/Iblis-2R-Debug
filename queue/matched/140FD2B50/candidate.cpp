// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FE7D10;
struct Object_140FD2B50;
struct Object_140FD2B50_1;
struct Object_140FD2B50_2;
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
struct Object_140FD2B50
{
    void* p00;                          // 0x00
};
struct Object_140FD2B50_1
{
    void* p00;                          // 0x00
};
struct Object_140FD2B50_2
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
bool sub_0000000140FE0780(void*, unsigned long long);   // 0x0000000140FE0780
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void* sub_0000000140FE7D10(Object_140FE7D10*);   // 0x0000000140FE7D10
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FD2B50
void* sub_0000000140FD2B50(void* pArg1, void* pArg2, Object_140FD2B50* pArg3, Object_140FD2B50_1* pArg4)
{
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    void* pLocal1 = (char*)sub_0000000140FE3AC0(Made_140FE5E50(3)) + ((unsigned int)sub_0000000140FE0780(pArg1, (long long)sub_0000000140FE3AC0(Made_140FE5E50(1)) + (long long)pArg3->p00));
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < pLocal1)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (pLocal1 > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7D10((Object_140FE7D10*)pArg2);
        return pArg2;
    }
    unsigned char nLocal3;
    void* pLocal2 = sub_0000000140383E30(&nLocal3);
    void* pLocal4 = (void*)((long long)pArg3->p00 + (long long)pLocal1);
    void* pLocal5 = pArg3->p00;
    Object_140FD2B50_2 tLocal6;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal6, pLocal5, pLocal4, pLocal2, 0));
    sub_0000000140FE8FD0(&tLocal6);
    return pArg2;
}
