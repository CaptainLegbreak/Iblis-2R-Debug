// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_14511D670;
struct Object_145271BF0;
struct Object_145271BF0_1;
struct Object_145271BF0_2;
struct Object_145271BF0_3;
struct Object_145271BF0_4;
struct Object_145271BF0_5;
struct Object_145271BF0_6;
struct Object_145271BF0_7;
struct Object_145271BF0_8;
struct Object_145271BF0_9;
struct Object_145271BF0_10;
struct Object_145271BF0_11;
struct Object_145271BF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    Object_145271BF0_9* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    Object_145271BF0_1* p70;            // 0x70
    char _unk0x78[0x30];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x47];
    unsigned short nF8;                 // 0xF8
    char _unk0xFA[0x6];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
    unsigned char n130;                 // 0x130
};
struct Object_145271BF0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145271BF0_2
{
    void* _unk0x00[5];
};
struct Object_145271BF0_3
{
    void* _unk0x00[5];
};
struct Object_145271BF0_4
{
    long long _unk0x00[5];
};
struct Object_145271BF0_5
{
    void* _unk0x00[5];
};
struct Object_145271BF0_6
{
    void* _unk0x00[5];
};
struct Object_145271BF0_7
{
    void* _unk0x00[5];
};
struct Object_145271BF0_8
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_145271BF0_9
{
    Object_145271BF0_8* p00;            // 0x00
};
struct Object_145271BF0_10
{
    void* p00;                          // 0x00
};
struct Object_145271BF0_11
{
    void* _unk0x00[5];
};
struct Interface_145271BF0
{
    virtual bool vf0();
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_000000014511D670(Object_14511D670*);   // 0x000000014511D670
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451ECEF0(void*);   // 0x00000001451ECEF0
void sub_00000001452747D0(void*, void*);   // 0x00000001452747D0
void* sub_00000001452777A0(void*, void*);   // 0x00000001452777A0

namespace LocalProtocolV1Impl { unsigned char Start(Object_145271BF0* pArg1, void* pArg2, int nArg3); }

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, void*, void*);
};

// 0x0000000145271BF0
unsigned char LocalProtocolV1Impl::Start(Object_145271BF0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, (void*)"LocalProtocolV1Impl::Start");
    if (pArg1->n120)
    {
        void* pLocal2 = &pArg1->p70;
        void* pLocal3;
        ((void (*)(void*, void*, void*))pArg1->p70->p08)(pLocal2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 13)), (void*)"[INTERNAL] Already connected");
        unsigned char nLocal4 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal4;
    }
    if (!pArg2 || !(char)((unsigned char*)pArg2)[0])
    {
        void* pLocal5 = &pArg1->p70;
        void* pLocal6;
        ((void (*)(void*, void*, void*))pArg1->p70->p08)(pLocal5, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal6, 5, 7)), (void*)"[INTERNAL] Invalid toon name");
        unsigned char nLocal7 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal7;
    }
    if (!((Interface_145271BF0*)pArg1->p18)->vf0())
    {
        void* pLocal8 = &pArg1->p70;
        void* pLocal9;
        ((void (*)(void*, void*, void*))pArg1->p70->p08)(pLocal8, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal9, 5, 10)), (void*)"[INTERNAL] UPNP not supported");
        unsigned char nLocal10 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal10;
    }
    sub_0000000140387B90((LootFilterString*)(&pArg1->n48), pArg2);
    Object_145271BF0_2 tLocal11;
    unsigned char nLocal12;
    String_000000014005D040(&pArg1->nB0, sub_0000000140583050(String_143E5C680(&tLocal11, (void const*)"PNM:", (unsigned long long)Allocator_143E5C680(&nLocal12)), pArg2));
    FreeBuffer(*(Buffer*)(&tLocal11));
    pArg1->nF8 = 1;
    void* pLocal13 = &pArg1->n100;
    Object_145271BF0_3 tLocal14;
    unsigned char nLocal15;
    String_143E5C680(&tLocal14, (void const*)"toon_name", (unsigned long long)Allocator_143E5C680(&nLocal15));
    sub_0000000140387B90((LootFilterString*)sub_0000000143C62DC0((Object_143C62DC0*)pLocal13, &tLocal14), pArg2);
    FreeBuffer(*(Buffer*)(&tLocal14));
    Object_145271BF0_4 tLocal17;
    void* pLocal16 = sub_000000014376F930(&tLocal17, nArg3);
    void* pLocal18 = &pArg1->n100;
    Object_145271BF0_5 tLocal19;
    unsigned char nLocal20;
    String_143E5C680(&tLocal19, (void const*)"program_id", (unsigned long long)Allocator_143E5C680(&nLocal20));
    String_000000014005D040(sub_0000000143C62DC0((Object_143C62DC0*)pLocal18, &tLocal19), pLocal16);
    FreeBuffer(*(Buffer*)(&tLocal19));
    FreeBuffer(*(Buffer*)(&tLocal17));
    void* pLocal21 = &pArg1->n100;
    unsigned char nLocal23;
    Object_145271BF0_6 tLocal22;
    String_143E5C680(&tLocal22, (void const*)"guid", (unsigned long long)Allocator_143E5C680(&nLocal23));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal21, &tLocal22), &pArg1->n20);
    FreeBuffer(*(Buffer*)(&tLocal22));
    void* pLocal24 = sub_000000014511D670((Object_14511D670*)(&pArg1->n130));
    void* pLocal25 = &pArg1->n100;
    unsigned char nLocal27;
    Object_145271BF0_7 tLocal26;
    String_143E5C680(&tLocal26, (void const*)"filter", (unsigned long long)Allocator_143E5C680(&nLocal27));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal25, &tLocal26), pLocal24);
    FreeBuffer(*(Buffer*)(&tLocal26));
    void* pLocal30;
    Object_145271BF0_11 tLocal31;
    ((Virt2_1*)(pArg1->p18))->vf3(pArg1->p128, pArg1->p08, &pArg1->nA8, (sub_00000001452747D0(&tLocal31, ((Object_145271BF0_10*)sub_00000001452777A0(&pLocal30, pArg1))->p00), &tLocal31));
    sub_00000001451ECEF0(&tLocal31);
    unsigned char nLocal32 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal32;
}
