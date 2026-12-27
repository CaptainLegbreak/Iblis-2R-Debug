// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14353F280;
struct Object_143544910;
struct Object_143649360;
struct Object_14364B490;
struct Object_14364B620;
struct Object_143791140;
struct Object_143791AB0;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1437ABB80;
struct Object_1437ABB80_1;
struct Object_1437ABB80_2;
struct Object_1437ABD90;
struct Object_143648740;
struct Object_143648740_1;
struct Object_143648740_2;
struct Object_143648740_3;
struct Object_143648740_4;
struct Object_143648740_5;
struct Object_143648740_6;
struct Object_143648740_7;
struct Object_143648740_8;
struct Object_143648740_9;
struct Object_143648740_10;
struct Object_143648740_11;
struct Object_143648740
{
    void* _unk0x00[108];
};
struct Object_143648740_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143648740_2
{
    long long _unk0x00[32];
};
struct Object_143648740_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_143648740_4
{
    long long _unk0x00[1];
};
struct Object_143648740_5
{
    long long _unk0x00[3];
};
struct Object_143648740_6
{
    long long _unk0x00[98];
};
struct Object_143648740_7
{
    void* _unk0x00[3];
};
struct Object_143648740_8
{
    Object_143648740_8() = default; Object_143648740_8(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143648740_9
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};
struct Object_143648740_10
{
    void* _unk0x00[12];
};
struct Object_143648740_11
{
    void* _unk0x00[3];
};
struct Interface_143648740
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

struct Object_143796A90
{
    Object_143796A90();   // 0x0000000143796A90
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Class_1434F20F0_0
{
    ~Class_1434F20F0_0();   // 0x0000000143790650
    Class_1434F20F0_0();   // 0x00000001437905E0
    // iblis: differs a constructor
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void* sub_00000001435343D0(void*, void*, void*);   // 0x00000001435343D0
// iblis: differs the caller takes 8 bytes
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_000000014353F280(Object_14353F280*);   // 0x000000014353F280
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
bool sub_000000014359A9E0(int*, int*);   // 0x000000014359A9E0
int sub_00000001436477B0(int);   // 0x00000001436477B0
bool sub_0000000143649360(Object_143649360*, void*);   // 0x0000000143649360
bool sub_000000014364B490(Object_14364B490*);   // 0x000000014364B490
void* sub_000000014364B500(unsigned char*);   // 0x000000014364B500
void* sub_000000014364B620(Object_14364B620*, unsigned long long, void*);   // 0x000000014364B620
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void sub_000000014364D560(void*, void*);   // 0x000000014364D560
void* sub_000000014364D920(void*, void*, void*);   // 0x000000014364D920
void sub_000000014364DC80(void*);   // 0x000000014364DC80
int sub_0000000143791140(Object_143791140*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
int sub_00000001437919F0(void**, void*, int, unsigned long long, int*);   // 0x00000001437919F0
int bcFlushFile(Object_143791AB0*);   // 0x0000000143791AB0
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void HashUpdate_140492F00(Object_1437ABB80*, Object_1437ABB80_1*, Object_1437ABB80_2*);   // 0x00000001437ABB80
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143648740
int sub_0000000143648740(Object_143648740_1* pArg1)
{
    Object_143648740 tLocal7;
    ((Object_143796A90*)(&tLocal7))->Object_143796A90::Object_143796A90();
    void* pLocal8 = pArg1->p00;
    void* pLocal9 = bcString::Data((Object_143544910*)(&pArg1->n08));
    int nLocal10 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal7), pLocal9, pLocal8);
    if (!sub_000000014033AD30(&nLocal10))
    {
        Object_143648740_2 tLocal11;
        sub_0000000143537150(&tLocal11, &nLocal10);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x539, "Failed to open casc directory. Error (%u): %s", nLocal10, &tLocal11);
        int nLocal1 = 3;
        sub_0000000143796AE0(&tLocal7);
        return nLocal1;
    }
    Object_143648740_3 tLocal12;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal7), (Object_143797C50_1*)(&tLocal12)))
    {
        if (tLocal12.n08 || !sub_000000014364B490((Object_14364B490*)tLocal12.p00))
        {
            continue;
        }
        Object_143648740_4 tLocal14;
        void* pLocal13 = sub_00000001435343D0(&tLocal14, tLocal12.p00, (void*)16);
        if (pLocal13 != (void*)8)
        {
            continue;
        }
        void* pLocal15 = sub_000000014364B500((unsigned char*)(&tLocal14));
        Object_143648740_5 tLocal16;
        sub_000000014364B620((Object_14364B620*)(&tLocal16), 21, pLocal15);
        Object_143648740_6 tLocal17;
        sub_0000000140940CE0(&tLocal17, bcString::Data((Object_143544910*)(&pArg1->n08)), &tLocal16);
        void* pLocal18;
        ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::Class_1434F20F0_0();
        int nLocal19 = sub_0000000143791140((Object_143791140*)(&pLocal18), &tLocal17, 3, 0);
        nLocal10 = nLocal19;
        if (sub_000000014359A9E0(&nLocal10, (int*)""))
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x554, "Failed to open LRU Table file. Error (%u)", nLocal10);
            int nLocal2 = sub_00000001436477B0(nLocal10);
            ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
            sub_0000000143796AE0(&tLocal7);
            return nLocal2;
        }
        void* pLocal20 = bcGetFileSize(&pLocal18);
        if (!pLocal20 || pLocal20 < (void*)2 || pLocal20 < (void*)28)
        {
            ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
            continue;
        }
        void* pLocal21 = ((Interface_143648740*)pArg1->p00)->vf1((void*)(unsigned long long)(unsigned int)sub_000000014353F280((Object_14353F280*)(&pLocal20)), 16);
        Object_143648740_8 tLocal23;
        Object_143648740_7 tLocal22;
        sub_000000014364D560(&tLocal22, sub_000000014364D920(&tLocal23, &pArg1, &pLocal21));
        int nLocal25;
        int nLocal24 = sub_00000001437918A0(&pLocal18, pLocal21, *(int*)((char*)&pLocal20 + 0), 0, &nLocal25);
        nLocal10 = nLocal24;
        if (sub_000000014359A9E0(&nLocal10, (int*)"") || nLocal25 != *(int*)((char*)&pLocal20 + 0))
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x565, "Failed to read LRU Table file. Error (%u)", nLocal10);
            int nLocal3 = sub_00000001436477B0(nLocal10);
            sub_000000014364DC80(&tLocal22);
            ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
            sub_0000000143796AE0(&tLocal7);
            return nLocal3;
        }
        if (!sub_0000000143649360((Object_143649360*)pLocal21, pLocal20))
        {
            sub_000000014364DC80(&tLocal22);
            ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
            continue;
        }
        Object_143648740_9* pLocal26 = (Object_143648740_9*)sub_000000014364D3E0(pLocal21);
        pLocal26->n02 = 0;
        pLocal26->n03 = 0;
        Object_143648740_10 tLocal27;
        sub_0000000140FB0CC0(&tLocal27);
        HashUpdate_140492F00((Object_1437ABB80*)(&tLocal27), (Object_1437ABB80_1*)pLocal26, (Object_1437ABB80_2*)pLocal20);
        Object_143648740_11 tLocal28;
        sub_00000001437ABD90((Object_1437ABD90*)(&tLocal27), (long long)(&tLocal28));
        memcpy(&pLocal26->n04, &tLocal28, 16);
        int nLocal30;
        int nLocal29 = sub_00000001437919F0(&pLocal18, pLocal26, 28, 0, &nLocal30);
        nLocal10 = nLocal29;
        if (sub_000000014359A9E0(&nLocal10, (int*)"") || nLocal30 != 28)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x57E, "Failed to write LRU Table file. Error (%u)", nLocal10);
            int nLocal4 = sub_00000001436477B0(nLocal10);
            sub_000000014364DC80(&tLocal22);
            ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
            sub_0000000143796AE0(&tLocal7);
            return nLocal4;
        }
        int nLocal31 = bcFlushFile((Object_143791AB0*)(&pLocal18));
        nLocal10 = nLocal31;
        if (sub_000000014359A9E0(&nLocal10, (int*)""))
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x585, "Failed to flush LRU Table file. Error (%u)", nLocal10);
            int nLocal5 = sub_00000001436477B0(nLocal10);
            sub_000000014364DC80(&tLocal22);
            ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
            sub_0000000143796AE0(&tLocal7);
            return nLocal5;
        }
        sub_000000014364DC80(&tLocal22);
        ((Class_1434F20F0_0*)(&pLocal18))->Class_1434F20F0_0::~Class_1434F20F0_0();
    }
    int nLocal6 = 0;
    sub_0000000143796AE0(&tLocal7);
    return nLocal6;
}
