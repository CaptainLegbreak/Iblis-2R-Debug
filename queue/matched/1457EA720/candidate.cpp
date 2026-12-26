// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall SafeArrayGetLBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall SafeArrayGetUBound(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayAccessData(void*, void*);
extern "C" __declspec(dllimport) void __stdcall VariantClear(void*);
extern "C" __declspec(dllimport) int __stdcall SafeArrayUnaccessData(void*);
struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_1403C38B0_1;
struct Object_1457EA720;
struct Object_1457EA720_1;
struct Object_1457EA720_2;
struct Object_1457EA720_3;
struct Object_1457EA720_4;
struct Object_1457EA720_5;
struct Object_1457EA720_6;
struct Object_1457EA720_7;
struct Object_1457EA720_8;
struct Object_1457EA720_9;
struct Object_1457EA720_10;
struct Object_1457EA720_11;
struct Object_1457EA720_12;
struct Object_1457EA720
{
    void* _unk0x00[3];
};
struct Object_1457EA720_1
{
    long long _unk0x00[5];
};
struct Object_1457EA720_2
{
    long long _unk0x00[5];
};
struct Object_1457EA720_3
{
    long long _unk0x00[5];
};
struct Object_1457EA720_4
{
    long long _unk0x00[5];
};
struct Object_1457EA720_5
{
    long long _unk0x00[5];
};
struct Object_1457EA720_6
{
    long long _unk0x00[5];
};
struct Object_1457EA720_7
{
    long long _unk0x00[5];
};
struct Object_1457EA720_8
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_1457EA720_9
{
    long long _unk0x00[5];
};
struct Object_1457EA720_10
{
    long long _unk0x00[5];
};
struct Object_1457EA720_11
{
    long long _unk0x00[5];
};
struct Object_1457EA720_12
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Interface_1457EA720
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*, void*, void*);
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Part_14337E900
{
    Part_14337E900(void*, void*);   // 0x000000014337AD40
    // iblis: differs a constructor
    alignas(8) char aData[56];
};
struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    Part_14337E900 tPart;
};
Temp_140335510 Made_1457E2E20(void*);   // 0x00000001457E2E20
// iblis: differs a constructor
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_00000001494ABD42[];   // 0x00000001494ABD42
extern char g_00000001494ABD43[];   // 0x00000001494ABD43
extern char g_00000001494ABD52[];   // 0x00000001494ABD52
extern void* g_00000001494ABDB0;   // 0x00000001494ABDB0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_00000001457EA250(void*, void*, int, int, void*);   // 0x00000001457EA250
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001457EA720
void* sub_00000001457EA720(Object_1457EA720_12* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, void* pArg5)
{
    Object_1457EA720 tLocal1;
    Array_14107D940(&tLocal1);
    int nLocal3;
    int nLocal2 = SafeArrayGetLBound(pArg5, 1, &nLocal3);
    unsigned char nLocal6;
    Object_1457EA720_1 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"_fromSafeArray", (unsigned long long)Allocator_143E5C680(&nLocal6)); int nLocal4 = GetLastError();
    Object_1457EA720_2 tLocal7;
    unsigned char nLocal8;
    String_143E5C680(&tLocal7, (void const*)"SafeArrayGetLBound", (unsigned long long)Allocator_143E5C680(&nLocal8));
    sub_00000001457EA250(pArg1, &tLocal7, nLocal2, nLocal4, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal5));
    if (nLocal2 >= 0)
    {
        int nLocal9;
        nLocal2 = SafeArrayGetUBound(pArg5, 1, &nLocal9);
        unsigned char nLocal12;
        Object_1457EA720_3 tLocal11;
        String_143E5C680(&tLocal11, (void const*)"_fromSafeArray", (unsigned long long)Allocator_143E5C680(&nLocal12)); int nLocal10 = GetLastError();
        Object_1457EA720_4 tLocal13;
        unsigned char nLocal14;
        String_143E5C680(&tLocal13, (void const*)"SafeArrayGetUBound", (unsigned long long)Allocator_143E5C680(&nLocal14));
        sub_00000001457EA250(pArg1, &tLocal13, nLocal2, nLocal10, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal13));
        FreeBuffer(*(Buffer*)(&tLocal11));
        if (nLocal2 >= 0)
        {
            void* pLocal15;
            nLocal2 = SafeArrayAccessData(pArg5, &pLocal15);
            Object_1457EA720_5 tLocal17;
            unsigned char nLocal18;
            String_143E5C680(&tLocal17, (void const*)"_fromSafeArray", (unsigned long long)Allocator_143E5C680(&nLocal18)); int nLocal16 = GetLastError();
            Object_1457EA720_6 tLocal19;
            unsigned char nLocal20;
            String_143E5C680(&tLocal19, (void const*)"SafeArrayAccessData", (unsigned long long)Allocator_143E5C680(&nLocal20));
            sub_00000001457EA250(pArg1, &tLocal19, nLocal2, nLocal16, &tLocal17);
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal17));
            int nLocal21 = 0;
            if (nLocal2 >= 0)
            {
                Object_1457EA720_7 tLocal22;
                InlineString16(&tLocal22);
                nLocal21 = nLocal3;
                for (; nLocal21 < nLocal9; ++nLocal21)
                {
                    sub_00000001403965F0(&tLocal22);
                    int nLocal24;
                    Object_1457EA720_8 tLocal23;
                    nLocal2 = ((Interface_1457EA720*)pArg3)->vf4((void*)((long long*)pLocal15)[nLocal21], 0, &tLocal23, &nLocal24, 0);
                    Object_1457EA720_9 tLocal26;
                    unsigned char nLocal27;
                    String_143E5C680(&tLocal26, (void const*)"_fromSafeArray", (unsigned long long)Allocator_143E5C680(&nLocal27)); int nLocal25 = GetLastError();
                    Object_1457EA720_10 tLocal29;
                    void* pLocal28 = sub_000000014037A820((void*)"Get:", sub_000000014376F6D0(&tLocal29, nLocal21));
                    sub_00000001457EA250(pArg1, pLocal28, nLocal2, nLocal25, &tLocal26);
                    FreeBuffer(*(Buffer*)(&tLocal29));
                    FreeBuffer(*(Buffer*)(&tLocal26));
                    switch ((int)nArg4)
                    {
                    default:
                    {
                        void* pLocal30 = g_00000001494ABDB0;
                            Object_1457EA720_11 tLocal32;
                        void* pLocal31 = sub_000000014037A820((void*)"error: _fromSafeArray: unexpected VARIANT.vt =  ", sub_000000014376F6D0(&tLocal32, nArg4));
                        sub_000000014038C1A0(&pArg1->n30, (Object_14038C1A0*)sub_0000000140583050(pLocal31, pLocal30));
                        FreeBuffer(*(Buffer*)(&tLocal32));
                        break;
                    }
                    case 1:
                        break;
                    case 8:
                        unsigned char nLocal34;
                        unsigned char nLocal33;
                        String_000000014005D040(&tLocal22, (void*)&(const Temp_140335510&)(!tLocal23.p08 ? Temp_140335510(g_00000001494ABD42, Allocator_143E5C680(&nLocal33)) : Made_1457E2E20((void*)&(const Held_14337E900&)Held_14337E900{ Part_14337E900(tLocal23.p08, sub_000000014337AD30(&nLocal34)) })));
                        break;
                    case 30:
                        sub_0000000140387B90((LootFilterString*)(&tLocal22), !tLocal23.p08 ? (void*)g_00000001494ABD43 : (void*)tLocal23.p08);
                        break;
                    case 31:
                        unsigned char nLocal35;
                        unsigned char nLocal36;
                        String_000000014005D040(&tLocal22, (void*)&(const Temp_140335510&)(!tLocal23.p08 ? Temp_140335510(g_00000001494ABD52, Allocator_143E5C680(&nLocal35)) : Made_1457E2E20((void*)&(const Held_14337E900&)Held_14337E900{ Part_14337E900(tLocal23.p08, sub_000000014337AD30(&nLocal36)) })));
                    }
                    if (!sub_00000001403975D0(&tLocal22))
                    {
                        sub_00000001403C38B0((Object_1403C38B0_1*)(&tLocal1), &tLocal22);
                    }
                    VariantClear(&tLocal23);
                }
                nLocal2 = SafeArrayUnaccessData(pArg5);
                FreeBuffer(*(Buffer*)(&tLocal22));
            }
        }
    }
    sub_00000001403B5EB0(pArg2, &tLocal1);
    ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
    return pArg2;
}
