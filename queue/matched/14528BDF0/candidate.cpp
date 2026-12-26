// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143C62DC0;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_145279C30;
struct Object_145284570;
struct Object_14528BDF0;
struct Object_14528BDF0_1;
struct Object_14528BDF0_2;
struct Object_14528BDF0_3;
struct Object_14528BDF0_4;
struct Object_14528BDF0_5;
struct Object_14528BDF0_6;
struct Value_14528DFF0
{
    Value_14528DFF0(void*);   // 0x000000014528DFF0
    ~Value_14528DFF0();   // 0x00000001451ECEF0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14528BDF0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    Object_14528BDF0_1* p58;            // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x47];
    unsigned short nE8;                 // 0xE8
    char _unk0xEA[0x6];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x1F];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
};
struct Object_14528BDF0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14528BDF0_2
{
    long long _unk0x00[5];
};
struct Object_14528BDF0_3
{
    void* _unk0x00[5];
};
struct Object_14528BDF0_4
{
    void* _unk0x00[5];
};
struct Object_14528BDF0_5
{
    void* _unk0x00[5];
};
struct Object_14528BDF0_6
{
    void* p00;                          // 0x00
};
struct Interface_14528BDF0
{
    virtual bool vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, void*, const Value_14528DFF0&);
};
struct Interface_14528BDF0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual unsigned short vf15();
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_0000000145279C30(Object_145279C30*);   // 0x0000000145279C30
void* sub_0000000145279C60(void*);   // 0x0000000145279C60
bool sub_0000000145284570(Object_145284570*);   // 0x0000000145284570
void* sub_000000014528F700(void*, void*);   // 0x000000014528F700
void* sub_0000000145291C20(void*);   // 0x0000000145291C20

namespace LocalChatV1Impl { unsigned char Connect(Object_14528BDF0* pArg1); }
// 0x000000014528BDF0
unsigned char LocalChatV1Impl::Connect(Object_14528BDF0* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p40, (void*)"LocalChatV1Impl::Connect");
    if (pArg1->n90)
    {
        void* pLocal2 = &pArg1->p58;
        void* pLocal3;
        ((void (*)(void*, void*, void*))pArg1->p58->p08)(pLocal2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 13)), (void*)"[INTERNAL] Already connected");
        unsigned char nLocal4 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal4;
    }
    if (!((Interface_14528BDF0*)pArg1->p48)->vf0())
    {
        void* pLocal5 = &pArg1->p58;
        void* pLocal6;
        ((void (*)(void*, void*, void*))pArg1->p58->p08)(pLocal5, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal6, 5, 10)), (void*)"[INTERNAL] UPNP not supported");
        unsigned char nLocal7 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal7;
    }
    if (!sub_0000000145284570((Object_145284570*)pArg1->p50))
    {
        void* pLocal8 = &pArg1->p58;
        void* pLocal9;
        ((void (*)(void*, void*, void*))pArg1->p58->p08)(pLocal8, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal9, 5, 18)), (void*)"[INTERNAL] Local protocol not started");
        unsigned char nLocal10 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal10;
    }
    void* pLocal11 = sub_0000000145291C20(pArg1->p50);
    Object_14528BDF0_2 tLocal13;
    unsigned char nLocal14;
    void* pLocal12 = String_143E5C680(&tLocal13, (void const*)"CHAT:", (unsigned long long)Allocator_143E5C680(&nLocal14));
    String_000000014005D040(&pArg1->nA0, sub_00000001408F06E0(pLocal12, pLocal11));
    FreeBuffer(*(Buffer*)(&tLocal13));
    pArg1->nE8 = ((Interface_14528BDF0_1*)pArg1->p38)->vf15();
    void* pLocal15 = sub_0000000145291C20(pArg1->p50);
    void* pLocal16 = &pArg1->nF0;
    Object_14528BDF0_3 tLocal17;
    unsigned char nLocal18;
    String_143E5C680(&tLocal17, (void const*)"toon_name", (unsigned long long)Allocator_143E5C680(&nLocal18));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal16, &tLocal17), pLocal15);
    FreeBuffer(*(Buffer*)(&tLocal17));
    void* pLocal19 = sub_0000000145279C60(pArg1->p50);
    void* pLocal20 = &pArg1->nF0;
    Object_14528BDF0_4 tLocal21;
    unsigned char nLocal22;
    String_143E5C680(&tLocal21, (void const*)"guid", (unsigned long long)Allocator_143E5C680(&nLocal22));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal20, &tLocal21), pLocal19);
    FreeBuffer(*(Buffer*)(&tLocal21));
    void* pLocal23 = sub_0000000145279C30((Object_145279C30*)pArg1->p50);
    void* pLocal24 = &pArg1->nF0;
    unsigned char nLocal26;
    Object_14528BDF0_5 tLocal25;
    String_143E5C680(&tLocal25, (void const*)"filter", (unsigned long long)Allocator_143E5C680(&nLocal26));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal24, &tLocal25), pLocal23);
    FreeBuffer(*(Buffer*)(&tLocal25));
    void* pLocal27;
    ((Interface_14528BDF0*)pArg1->p48)->vf3(pArg1->p118, pArg1->p110, &pArg1->n98, { ((Object_14528BDF0_6*)sub_000000014528F700(&pLocal27, pArg1))->p00 });
    unsigned char nLocal28 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal28;
}
