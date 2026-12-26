// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall SafeArrayGetLBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayGetUBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayAccessData(void*, void*);
extern "C" __declspec(dllimport) void __stdcall VariantClear(void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayUnaccessData(void*);
struct Buffer;
struct Object_1457EA250_5;
struct Value_1403353E0;
struct Value_1457E2E20;
struct Object_1457E9870;
struct Object_1457E9870_1;
struct Object_1457E9870_2;
struct Object_1457E9870_3;
struct Object_1457E9870_4;
struct Object_1457E9870_5;
struct Object_1457E9870_6;
struct Object_1457E9870_7;
struct Object_1457E9870_8;
struct Object_1457E9870_9;
struct Object_1457E9870_10;
struct Object_1457E9870_11;
struct Object_1457E9870_12;
struct Object_1457E9870_13;
struct Object_1457E9870_14;
struct Object_1457E9870_15;
struct Object_1457E9870_16;
struct Object_1457E9870_17;
struct Object_1457E9870_18;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_1457E2E20
{
    Value_1457E2E20(void*);   // 0x00000001457E2E20
    // iblis: differs a constructor
    ~Value_1457E2E20();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1457E9870
{
    void* _unk0x00[5];
};
struct Object_1457E9870_1
{
    void* _unk0x00[5];
};
struct Object_1457E9870_2
{
    void* _unk0x00[5];
};
struct Object_1457E9870_3
{
    void* _unk0x00[5];
};
struct Object_1457E9870_4
{
    void* _unk0x00[5];
};
struct Object_1457E9870_5
{
    void* _unk0x00[5];
};
struct Object_1457E9870_6
{
    void* _unk0x00[5];
};
struct Object_1457E9870_7
{
    void* _unk0x00[5];
};
struct Object_1457E9870_8
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_1457E9870_9
{
    void* _unk0x00[5];
};
struct Object_1457E9870_10
{
    void* _unk0x00[5];
};
struct Object_1457E9870_11
{
    void* _unk0x00[7];
};
struct Object_1457E9870_12
{
    void* _unk0x00[5];
};
struct Object_1457E9870_13
{
    void* _unk0x00[7];
};
struct Object_1457E9870_14
{
    void* _unk0x00[7];
};
struct Object_1457E9870_15
{
    void* _unk0x00[5];
};
struct Object_1457E9870_16
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1457E9870_17
{
    void* _unk0x00[5];
};
struct Object_1457E9870_18
{
    long long _unk0x00[5];
};
struct Interface_1457E9870
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*, void*, void*);
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(int, int, int, void*);
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
extern char g_000000014B8A0850[];   // 0x000000014B8A0850
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(const Value_1403353E0&, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014487EC50(void*);   // 0x000000014487EC50
void sub_000000014487F5D0(void*, void(*)(void*));   // 0x000000014487F5D0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void* sub_00000001457E2E20(const Value_1457E2E20&, void*);   // 0x00000001457E2E20
// iblis: differs an object made on the spot is handed on
void sub_00000001457EA250(Object_1457EA250_5*, void*, int, int, void*);   // 0x00000001457EA250
void sub_00000001457EEDC0(void*);   // 0x00000001457EEDC0

// 0x00000001457E9870
void sub_00000001457E9870(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (false)
    {
        sub_00000001457EEDC0(&pArg2);
    }
    if (pArg2)
    {
        void* pLocal3;
        int nLocal2 = ((Interface_1457E9870*)pArg2)->vf7(0, 0, 0, &pLocal3);
        Object_1457E9870 tLocal4;
        unsigned char nLocal5;
        String_143E5C680(*(const Value_1403353E0*)(&tLocal4), (void const*)"dump", (unsigned long long)Allocator_143E5C680(&nLocal5));
        int nLocal6 = GetLastError();
        Object_1457E9870_1 tLocal7;
        unsigned char nLocal8;
        String_143E5C680(*(const Value_1403353E0*)(&tLocal7), (void const*)"GetNames", (unsigned long long)Allocator_143E5C680(&nLocal8));
        sub_00000001457EA250((Object_1457EA250_5*)pArg1, &tLocal7, nLocal2, nLocal6, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal4));
        if (nLocal2 >= 0)
        {
            int nLocal9;
            nLocal2 = SafeArrayGetLBound(pLocal3, 1, &nLocal9);
            unsigned char nLocal11;
            Object_1457E9870_2 tLocal10;
            String_143E5C680(*(const Value_1403353E0*)(&tLocal10), (void const*)"dump", (unsigned long long)Allocator_143E5C680(&nLocal11));
            int nLocal12 = GetLastError();
            Object_1457E9870_3 tLocal13;
            unsigned char nLocal14;
            String_143E5C680(*(const Value_1403353E0*)(&tLocal13), (void const*)"SafeArrayGetLBound", (unsigned long long)Allocator_143E5C680(&nLocal14));
            sub_00000001457EA250((Object_1457EA250_5*)pArg1, &tLocal13, nLocal2, nLocal12, &tLocal10);
            FreeBuffer(*(Buffer*)(&tLocal13));
            FreeBuffer(*(Buffer*)(&tLocal10));
            if (nLocal2 >= 0)
            {
                int nLocal15;
                nLocal2 = SafeArrayGetUBound(pLocal3, 1, &nLocal15);
                Object_1457E9870_4 tLocal16;
                unsigned char nLocal17;
                String_143E5C680(*(const Value_1403353E0*)(&tLocal16), (void const*)"dump", (unsigned long long)Allocator_143E5C680(&nLocal17));
                int nLocal18 = GetLastError();
                unsigned char nLocal20;
                Object_1457E9870_5 tLocal19;
                String_143E5C680(*(const Value_1403353E0*)(&tLocal19), (void const*)"SafeArrayGetUBound", (unsigned long long)Allocator_143E5C680(&nLocal20));
                sub_00000001457EA250((Object_1457EA250_5*)pArg1, &tLocal19, nLocal2, nLocal18, &tLocal16);
                FreeBuffer(*(Buffer*)(&tLocal19));
                FreeBuffer(*(Buffer*)(&tLocal16));
                if (nLocal2 >= 0)
                {
                    void* pLocal21;
                    nLocal2 = SafeArrayAccessData(pLocal3, &pLocal21);
                    unsigned char nLocal23;
                    Object_1457E9870_6 tLocal22;
                    String_143E5C680(*(const Value_1403353E0*)(&tLocal22), (void const*)"dump", (unsigned long long)Allocator_143E5C680(&nLocal23));
                    int nLocal24 = GetLastError();
                    unsigned char nLocal26;
                    Object_1457E9870_7 tLocal25;
                    String_143E5C680(*(const Value_1403353E0*)(&tLocal25), (void const*)"SafeArrayAccessData", (unsigned long long)Allocator_143E5C680(&nLocal26));
                    sub_00000001457EA250((Object_1457EA250_5*)pArg1, &tLocal25, nLocal2, nLocal24, &tLocal22);
                    FreeBuffer(*(Buffer*)(&tLocal25));
                    FreeBuffer(*(Buffer*)(&tLocal22));
                    int nLocal27 = 0;
                    if (nLocal2 >= 0)
                    {
                        nLocal27 = nLocal9;
                        for (; nLocal27 < nLocal15; ++nLocal27)
                        {
                            int nLocal29;
                            Object_1457E9870_8 tLocal28;
                            nLocal2 = ((Interface_1457E9870*)pArg2)->vf4((void*)((long long*)pLocal21)[nLocal27], 0, &tLocal28, &nLocal29, 0);
                            Object_1457E9870_9 tLocal30;
                            unsigned char nLocal31;
                            String_143E5C680(*(const Value_1403353E0*)(&tLocal30), (void const*)"dump", (unsigned long long)Allocator_143E5C680(&nLocal31));
                            int nLocal32 = GetLastError();
                            Object_1457E9870_10 tLocal34;
                            void* pLocal33 = sub_000000014037A820((void*)"Get:", sub_000000014376F6D0(&tLocal34, nLocal27));
                            sub_00000001457EA250((Object_1457EA250_5*)pArg1, pLocal33, nLocal2, nLocal32, &tLocal30);
                            FreeBuffer(*(Buffer*)(&tLocal34));
                            FreeBuffer(*(Buffer*)(&tLocal30));
                            if (nLocal29 == 8)
                            {
                                void* pLocal35 = sub_00000001403BD1A0(sub_00000001403BD1A0(g_000000014B8A0850, (void*)"debug: "), (void*)"Name [");
                                void* pLocal36 = sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal35, nLocal27), (void*)"]='");
                                unsigned char nLocal38;
                                void* pLocal37 = sub_000000014337AD30(&nLocal38);
                                void* pLocal39 = (void*)((long long*)pLocal21)[nLocal27];
                                Object_1457E9870_11 tLocal40;
                                Part_14337E900(&tLocal40, pLocal39, pLocal37);
                                Object_1457E9870_12 tLocal42;
                                void* pLocal41 = sub_00000001457E2E20(*(const Value_1457E2E20*)(&tLocal42), &tLocal40);
                                void* pLocal43 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal36, pLocal41), (void*)"'='");
                                void* pLocal44;
                                Object_1457E9870_13 tLocal46;
                                if (!tLocal28.p08)
                                {
                                    unsigned char nLocal45;
                                }
                                else
                                {
                                    unsigned char nLocal47;
                                    void* xTmp270 = Part_14337E900(&tLocal46, tLocal28.p08, sub_000000014337AD30(&nLocal47));
                                    xTmp270;
                                    pLocal44 = sub_00000001457E2E20({ &tLocal46 }, &tLocal46);
                                }
                                void* pLocal48 = pLocal44;
                                void* pLocal49 = pLocal48;
                                void* pLocal50 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal43, pLocal49), (void*)"'");
                                sub_000000014487F5D0(pLocal50, (void(*)(void*))sub_000000014487EC50);
                                if (nLocal1 & 2)
                                {
                                    nLocal1 &= 0xFFFFFFFD;
                                    ((Held_14337E900*)(&tLocal46))->Held_14337E900::~Held_14337E900();
                                }
                                FreeBuffer(*(Buffer*)(&tLocal42));
                                ((Held_14337E900*)(&tLocal40))->Held_14337E900::~Held_14337E900();
                            }
                            else
                            {
                                if (nLocal29 == 0x2008)
                                {
                                    void* pLocal51 = sub_00000001403BD1A0(sub_00000001403BD1A0(g_000000014B8A0850, (void*)"debug: "), (void*)"Name [");
                                    void* pLocal52 = sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal51, nLocal27), (void*)"]='");
                                    unsigned char nLocal54;
                                    void* pLocal53 = sub_000000014337AD30(&nLocal54);
                                    void* pLocal55 = (void*)((long long*)pLocal21)[nLocal27];
                                    Object_1457E9870_14 tLocal56;
                                    Part_14337E900(&tLocal56, pLocal55, pLocal53);
                                    Object_1457E9870_15 tLocal58;
                                    void* pLocal57 = sub_00000001457E2E20(*(const Value_1457E2E20*)(&tLocal58), &tLocal56);
                                    void* pLocal59 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal52, pLocal57), (void*)"'=");
                                    sub_000000014487F5D0(pLocal59, (void(*)(void*))sub_000000014487EC50);
                                    FreeBuffer(*(Buffer*)(&tLocal58));
                                    ((Held_14337E900*)(&tLocal56))->Held_14337E900::~Held_14337E900();
                                    Object_1457E9870_16 tLocal60;
                                    nLocal2 = ((Interface_1457E9870*)pArg2)->vf4((void*)"M", 0, &tLocal60, 0, 0);
                                    Object_1457E9870_17 tLocal61;
                                    unsigned char nLocal62;
                                    String_143E5C680(*(const Value_1403353E0*)(&tLocal61), (void const*)"dump", (unsigned long long)Allocator_143E5C680(&nLocal62));
                                    int nLocal63 = GetLastError();
                                    Object_1457E9870_18 tLocal65;
                                    void* pLocal64 = sub_000000014037A820((void*)"Get:Max:", sub_000000014376F6D0(&tLocal65, nLocal27));
                                    sub_00000001457EA250((Object_1457EA250_5*)pArg1, pLocal64, nLocal2, nLocal63, &tLocal61);
                                    FreeBuffer(*(Buffer*)(&tLocal65));
                                    FreeBuffer(*(Buffer*)(&tLocal61));
                                    void* pLocal66 = tLocal28.p08;
                                    int nLocal67 = 0;
                                    for (; nLocal67 < tLocal60.n08; ++nLocal67)
                                    {
                                        if (((long long*)pLocal66)[nLocal67])
                                        {
                                            void* pLocal68 = sub_00000001403BD1A0(g_000000014B8A0850, (void*)"[");
                                            void* pLocal69 = sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal68, nLocal67), (void*)"]='");
                                            void* pLocal70 = (void*)((long long*)pLocal66)[nLocal67];
                                            void* pLocal71 = sub_00000001403BD1A0(sub_000000014487F600(pLocal69, pLocal70), (void*)"'");
                                            sub_000000014487F5D0(pLocal71, (void(*)(void*))sub_000000014487EC50);
                                        }
                                    }
                                }
                            }
                            VariantClear(&tLocal28);
                        }
                        nLocal2 = SafeArrayUnaccessData(pLocal3);
                    }
                }
            }
        }
    }
}
