// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14353F280;
struct Object_143544910;
struct Object_14364B490;
struct Object_14364B620;
struct Object_143661140;
struct Object_143661140_1;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_143649450;
struct Object_143649450_1;
struct Object_143649450_2;
struct Object_143649450_3;
struct Object_143649450_4;
struct Object_143649450_5;
struct Object_143649450_6;
struct Object_143649450_7;
struct Object_143649450_8;
struct Object_143649450
{
    int n00;                            // 0x00
};
struct Object_143649450_1
{
    void* _unk0x00[108];
};
struct Object_143649450_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA1F];
    void* pA28;                         // 0xA28
};
struct Object_143649450_3
{
    Object_143649450_2* p00;            // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
};
struct Object_143649450_4
{
    long long _unk0x00[32];
};
struct Object_143649450_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_143649450_6
{
    long long _unk0x00[1];
};
struct Object_143649450_7
{
    long long _unk0x00[3];
};
struct Object_143649450_8
{
    long long _unk0x00[98];
};

struct Object_143796A90
{
    Object_143796A90();   // 0x0000000143796A90
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001435343D0(void*, void*, void*);   // 0x00000001435343D0
// iblis: differs the caller takes 8 bytes
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_000000014353F280(Object_14353F280*);   // 0x000000014353F280
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
void* sub_00000001435AB4D0(void*, unsigned char*);   // 0x00000001435AB4D0
bool sub_000000014364B490(Object_14364B490*);   // 0x000000014364B490
void* sub_000000014364B500(unsigned char*);   // 0x000000014364B500
bool sub_000000014364B5D0(void*, void*);   // 0x000000014364B5D0
void* sub_000000014364B620(Object_14364B620*, unsigned long long, void*);   // 0x000000014364B620
void sub_000000014364B6F0(void*, void*);   // 0x000000014364B6F0
void* sub_000000014364E5B0(void*);   // 0x000000014364E5B0
unsigned char sub_0000000143661140(Object_143661140*, Object_143661140_1*, void*, unsigned char);   // 0x0000000143661140
void sub_0000000143661410(void*);   // 0x0000000143661410
void* sub_0000000143661450(void**);   // 0x0000000143661450
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143649450
int sub_0000000143649450(Object_143649450_3* pArg1, Object_143649450* pArg2)
{
    pArg2->n00 = 0;
    Object_143649450_1 tLocal1;
    ((Object_143796A90*)(&tLocal1))->Object_143796A90::Object_143796A90();
    void* pLocal2 = pArg1->p00->p00;
    void* pLocal3 = bcString::Data((Object_143544910*)(&pArg1->p00->n08));
    int nLocal4 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal1), pLocal3, pLocal2);
    Object_143649450_4 tLocal5;
    if (!sub_000000014033AD30(&nLocal4))
    {
        sub_0000000143537150(&tLocal5, &nLocal4);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 788, "Failed to open casc directory. Error (%u): %s", nLocal4, &tLocal5);
        int nLocal6 = 3;
        sub_0000000143796AE0(&tLocal1);
        return nLocal6;
    }
    void* pLocal7 = 0;
    Object_143649450_5 tLocal8;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal1), (Object_143797C50_1*)(&tLocal8)))
    {
        if (tLocal8.n08 || !sub_000000014364B490((Object_14364B490*)tLocal8.p00))
        {
            continue;
        }
        Object_143649450_6 tLocal10;
        void* pLocal9 = sub_00000001435343D0(&tLocal10, tLocal8.p00, (void*)16);
        if (pLocal9 != (void*)8)
        {
            continue;
        }
        void* pLocal11 = sub_000000014364B500((unsigned char*)(&tLocal10));
        if (!pLocal7)
        {
            pLocal7 = pLocal11;
            continue;
        }
        if (sub_000000014364B5D0(pLocal7, pLocal11))
        {
            pLocal7 = pLocal11;
        }
    }
    pArg1->p08 = pLocal7;
    if (!pArg1->p08)
    {
        int nLocal12 = 3;
        sub_0000000143796AE0(&tLocal1);
        return nLocal12;
    }
    Object_143649450_7 tLocal13;
    sub_000000014364B620((Object_14364B620*)(&tLocal13), 21, pArg1->p08);
    Object_143649450_8 tLocal14;
    sub_0000000140940CE0(&tLocal14, bcString::Data((Object_143544910*)(&pArg1->p00->n08)), &tLocal13);
    unsigned char nLocal15 = sub_0000000143661140((Object_143661140*)sub_000000014364E5B0(pArg1->p00->pA28), (Object_143661140_1*)(&pArg1->n18), &tLocal14, 2);
    if (*(E8*)&nLocal15 != E8())
    {
        sub_00000001435AB4D0(&tLocal5, &nLocal15);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 844, "Failed to open LRU Table file. Error (%u): %s", nLocal15, &tLocal5);
        void* pLocal16 = bcString::Data((Object_143544910*)(&pArg1->p00->n08));
        void* pLocal17 = pArg1->p08;
        sub_000000014364B6F0(pLocal17, pLocal16);
        pArg1->p08 = 0;
        int nLocal18 = 8;
        sub_0000000143796AE0(&tLocal1);
        return nLocal18;
    }
    void* pLocal19 = sub_0000000143661450((void**)(&pArg1->n18));
    if (!pLocal19 || pLocal19 < (void*)2 || pLocal19 > (void*)0xFFFFFFFFLL)
    {
        sub_0000000143661410(&pArg1->n18);
        void* pLocal20 = bcString::Data((Object_143544910*)(&pArg1->p00->n08));
        void* pLocal21 = pArg1->p08;
        sub_000000014364B6F0(pLocal21, pLocal20);
        pArg1->p08 = 0;
        int nLocal22 = 8;
        sub_0000000143796AE0(&tLocal1);
        return nLocal22;
    }
    pArg2->n00 = sub_000000014353F280((Object_14353F280*)(&pLocal19));
    int nLocal23 = 0;
    sub_0000000143796AE0(&tLocal1);
    return nLocal23;
}
