// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Made_140FE5E50;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FDAAE0;
struct Object_140FDAAE0_1;
struct Object_140FDAAE0_2;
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
struct Object_140FDAAE0
{
    void* p00;                          // 0x00
};
struct Object_140FDAAE0_1
{
    void* p00;                          // 0x00
};
struct Object_140FDAAE0_2
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FCA910(void*, void*, void*, void*, void*);   // 0x0000000140FCA910
int sub_0000000140FE0C20(void*, unsigned long long);   // 0x0000000140FE0C20
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE3AC0(const Made_140FE5E50&);   // 0x0000000140FE3AC0
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0

// 0x0000000140FDAAE0
void* sub_0000000140FDAAE0(void* pArg1, void* pArg2, Object_140FDAAE0* pArg3, Object_140FDAAE0_1* pArg4)
{
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < sub_0000000140FE3AC0(Made_140FE5E50(3)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned long long nLocal1 = (long long)sub_0000000140FE3AC0(Made_140FE5E50(1)) + (long long)pArg3->p00;
    void* pLocal2 = (void*)((long long)sub_0000000140FE3AC0(Made_140FE5E50(3)) + (long long)pArg3->p00);
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)(unsigned short)sub_0000000140FE0C20(pArg1, nLocal1);
    unsigned long long nLocal4 = (long long)sub_0000000140941530(pArg3->p00, pLocal2) + (long long)pLocal3;
    if (nLocal4 > (unsigned long long)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    if (sub_0000000140941530(pArg3->p00, pArg4->p00) < (void*)nLocal4)
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    unsigned char nLocal6;
    void* pLocal5 = sub_0000000140383E30(&nLocal6);
    void* pLocal7 = (void*)((long long)pArg3->p00 + nLocal4);
    void* pLocal8 = pArg3->p00;
    Object_140FDAAE0_2 tLocal9;
    sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCA910(&tLocal9, pLocal8, pLocal7, pLocal5, 0));
    sub_0000000140FE8FD0(&tLocal9);
    return pArg2;
}
