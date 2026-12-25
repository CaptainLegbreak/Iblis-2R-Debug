// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143C62DC0;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_145272840;
struct Object_145272840_1;
struct Object_145272840_2;
struct Object_145272840_3;
struct Object_145272840_4;
struct Object_145272840_5;
struct Object_145272840
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x50];
    Object_145272840_1* p70;            // 0x70
    char _unk0x78[0x30];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
};
struct Object_145272840_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145272840_2
{
    long long _unk0x00[5];
};
struct Object_145272840_3
{
    void* _unk0x00[5];
};
struct Object_145272840_4
{
    unsigned char n00;                  // 0x00
};
struct Object_145272840_5
{
    void* _unk0x00[5];
};
struct Interface_145272840
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, void*, void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451ECEF0(void*);   // 0x00000001451ECEF0
void* sub_0000000145273070(void*, void*, long long);   // 0x0000000145273070
void sub_00000001452749D0(void*, unsigned char);   // 0x00000001452749D0

namespace LocalProtocolV1Impl {
// 0x0000000145272840
void SetAttributes(Object_145272840* pArg1, void* pArg2, long long nArg3)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, (void*)"LocalProtocolV1Impl::SetAttributes");
    if (!pArg1->n120)
    {
        void* pLocal2 = &pArg1->p70;
        void* pLocal3;
        ((void (*)(void*, void*, void*))pArg1->p70->p10)(pLocal2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 12)), (void*)"[INTERNAL] Not connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_145272840_2 tLocal5;
    void* pLocal4 = sub_0000000145273070(&tLocal5, pArg2, nArg3);
    void* pLocal6 = &pArg1->n100;
    unsigned char nLocal8;
    Object_145272840_3 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"attributes", (unsigned long long)Allocator_143E5C680(&nLocal8));
    String_000000014005D040(sub_0000000143C62DC0((Object_143C62DC0*)pLocal6, &tLocal7), pLocal4);
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_145272840_4 tLocal9 = {};
    Object_145272840_5 tLocal10;
    sub_00000001452749D0(&tLocal10, tLocal9.n00);
    ((Interface_145272840*)pArg1->p18)->vf3(pArg1->p128, pArg1->p08, &pArg1->nA8, &tLocal10);
    sub_00000001451ECEF0(&tLocal10);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
