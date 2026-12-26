// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B59B0;
struct Object_1419B59B0_1;
struct Object_1419AC780;
struct Object_1419AC780_1;
struct Object_1419AC780_2;
struct Object_1419AC780_3;
struct Object_1419AC780
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1419AC780_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1419AC780_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1419AC780_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

struct sub_00000001419C4310_Value
{
    ~sub_00000001419C4310_Value();   // 0x00000001419B4B60
    void* _unk0x00[1];
};
bool sub_00000001419B59B0(Object_1419B59B0*, Object_1419B59B0_1*);   // 0x00000001419B59B0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001419AC780
void sub_00000001419AC780(Object_1419AC780* pArg1, Object_1419AC780_1* pArg2, Object_1419AC780_2* pArg3)
{
    if (sub_00000001419B59B0((Object_1419B59B0*)pArg1, (Object_1419B59B0_1*)pArg2))
    {
        ((sub_00000001419C4310_Value*)pArg1)->sub_00000001419C4310_Value::~sub_00000001419C4310_Value();
        ((sub_00000001419C4310_Value*)pArg2)->sub_00000001419C4310_Value::~sub_00000001419C4310_Value();
        return;
    }
    Object_1419AC780_3* pLocal1 = (Object_1419AC780_3*)pArg1->p10;
    void* pLocal2 = pArg2->p10;
    int nLocal3 = -1 << (long long)pArg1->p18;
    int nLocal4 = ~nLocal3;
    int nLocal5 = pArg3->n00 ? -1 : 0;
    if (pLocal1 == pLocal2)
    {
        int nLocal6 = 0xFFFFFFFFU >> 32 - (long long)pArg2->p18;
        int nLocal7 = ~nLocal6;
        int nLocal8 = nLocal3 & nLocal6;
        int nLocal9 = nLocal4 | nLocal7;
        pLocal1->n00 = pLocal1->n00 & nLocal9 | nLocal5 & nLocal8;
        ((sub_00000001419C4310_Value*)pArg1)->sub_00000001419C4310_Value::~sub_00000001419C4310_Value();
        ((sub_00000001419C4310_Value*)pArg2)->sub_00000001419C4310_Value::~sub_00000001419C4310_Value();
        return;
    }
    pLocal1->n00 = pLocal1->n00 & nLocal4 | nLocal5 & nLocal3;
    pLocal1 = (Object_1419AC780_3*)(&pLocal1->n04);
    char* pFirst = (char*)pLocal1;
    char* pLast = (char*)pLocal2;
    long long pLocal10 = pLast - pFirst;
    unsigned char nLocal11 = (unsigned char)(pArg3->n00 ? -1 : 0);
    memset(pLocal1, nLocal11, (unsigned long long)pLocal10);
    pLocal1 = (Object_1419AC780_3*)pLocal2;
    if (pArg2->p18)
    {
        int nLocal12 = 0xFFFFFFFFU >> 32 - (long long)pArg2->p18;
        int nLocal13 = ~nLocal12;
        pLocal1->n00 = pLocal1->n00 & nLocal13 | nLocal5 & nLocal12;
    }
    ((sub_00000001419C4310_Value*)pArg1)->sub_00000001419C4310_Value::~sub_00000001419C4310_Value();
    ((sub_00000001419C4310_Value*)pArg2)->sub_00000001419C4310_Value::~sub_00000001419C4310_Value();
}
