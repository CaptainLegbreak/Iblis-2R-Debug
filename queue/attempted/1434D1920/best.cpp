// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1405393D0;
struct Object_1434DBE50;
struct Object_143507D10;
struct Object_143744670_2;
struct Object_143744740;
struct Object_1434D1920;
struct Object_1434D1920_1;
struct Object_1434D1920_2;
struct Object_1434D1920_3;
struct Object_1434D1920_4;
struct Object_1434D1920_5;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_1434D1920
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1434D1920_1_Base1 { void* _bytes[2]; };
struct Object_1434D1920_1_Base2 { void* _first; };
struct Object_1434D1920_1 : Object_1434D1920_1_Base1, Object_1434D1920_1_Base2
{
    char _unk0x18[0x68];
};
struct Object_1434D1920_2
{
    char _unk0x00[0x8];
    unsigned long long p08;                          // 0x08
    char _unk0x10[0x18];
};
struct Object_1434D1920_3
{
    void* _unk0x00[4];
};
struct Object_1434D1920_4
{
    void* _unk0x00[3];
};
struct Object_1434D1920_5
{
    long long _unk0x00[2];
};

extern unsigned char g_00000001482071F6;   // 0x00000001482071F6
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001434D8970(void*, void*, void*);   // 0x00000001434D8970
bool sub_00000001434D8A90(void*, void*, int);   // 0x00000001434D8A90
// iblis: differs the result is used here
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* sub_00000001434E50C0(void*);   // 0x00000001434E50C0
void* sub_00000001434E59A0(void*);   // 0x00000001434E59A0
// iblis: differs an object is passed by value
int sub_0000000143507D10(Object_143507D10*);   // 0x0000000143507D10
int sub_0000000143790B00(void*, void*);   // 0x0000000143790B00

struct Class_1434D1920_0
{
    Class_1434D1920_0(void*, Object_140384120, void*);   // 0x00000001435079C0
    ~Class_1434D1920_0();   // 0x00000001434DBE50
    Object_1434D1920_1 a00;
};
struct Class_1434D1920_1
{
    Class_1434D1920_1(unsigned long long, void*);   // 0x00000001405393D0
    ~Class_1434D1920_1();   // 0x00000001403871B0
    void* _unk0x00[3];
};
struct Class_1434D1920_2
{
    Class_1434D1920_2(void*, unsigned char);   // 0x0000000143744670
    ~Class_1434D1920_2();   // 0x0000000143744740
    void* _unk0x00[4];
};

// 0x00000001434D1920
unsigned char sub_00000001434D1920(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg5;
    Object_1434D1920* pLocal3 = (Object_1434D1920*)sub_00000001434E50C0(pLocal2);
    void* pLocal4 = sub_00000001434E59A0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1434D1920*)(&pLocal3->n58))
    {
        void* pLocal5 = pLocal3;
        if (sub_00000001434D8A90(sub_0000000140396840(pArg2), pLocal5, 0))
        {
            nLocal1 = 1;
            break;
        }
    }
    if (!nLocal1)
    {
        return 0;
    }
    Class_1434D1920_0 tLocal6(pArg1, Object_140384120((Object_140384120_1*)pArg3), 0);
    unsigned int nLocal7 = sub_0000000143507D10((Object_143507D10*)(&(Object_1434D1920_1_Base2&)(Object_1434D1920_1&)tLocal6));
    Object_1434D1920_2 tLocal9;
    int nLocal8 = sub_0000000143790B00(sub_0000000140396840(pArg2), &tLocal9);
    if (!sub_000000014033AD30(&nLocal8))
    {
        return 1;
    }
    if (nLocal7 != tLocal9.p08)
    {
        return 1;
    }
    if (nLocal7 > 0x100000)
    {
        return 0;
    }
    Class_1434D1920_2 tLocal13(sub_0000000140396840(pArg2), g_00000001482071F6);
    unsigned char nLocal15;
    Class_1434D1920_1 tLocal14((unsigned long long)nLocal7, sub_0000000140383E30(&nLocal15));
    void* pLocal16 = sub_00000001434D8970((Object_1434D1920_3*)&tLocal13, sub_0000000140486430((Object_1434D1920_4*)&tLocal14), sub_000000014039A0F0((Object_1434D1920_4*)&tLocal14));
    if (pLocal16 != sub_000000014039A0F0((Object_1434D1920_4*)&tLocal14))
    {
        return 1;
    }
    Object_1434D1920_5 tLocal18;
    sub_00000001434E4CA0(&tLocal18, sub_0000000140486430((Object_1434D1920_4*)&tLocal14), sub_000000014039A0F0((Object_1434D1920_4*)&tLocal14));
    if (sub_00000001434DC690(&tLocal18, pArg4))
    {
        return 1;
    }
    return 0;
}
