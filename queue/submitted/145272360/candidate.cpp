// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14047E950_1;
struct Object_143C62DC0;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_145273100;
struct Object_145272360;
struct Object_145272360_1;
struct Object_145272360_2;
struct Object_145272360_3;
struct Object_145272360_4;
struct Object_145272360_5;
struct Object_145272360_6;
struct Object_145272360
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x50];
    Object_145272360_1* p70;            // 0x70
    char _unk0x78[0x30];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
};
struct Object_145272360_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145272360_2
{
    void* _unk0x00[5];
};
struct Object_145272360_3
{
    long long _unk0x00[5];
};
struct Object_145272360_4
{
    void* _unk0x00[5];
};
struct Object_145272360_5
{
    unsigned char n00;                  // 0x00
};
struct Object_145272360_6
{
    void* _unk0x00[5];
};
struct Interface_145272360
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
void* sub_000000014047E950(Object_14047E950_1*, void*);   // 0x000000014047E950
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451ECEF0(void*);   // 0x00000001451ECEF0
void* sub_0000000145273100(void*, Object_145273100*);   // 0x0000000145273100
void sub_00000001452748D0(void*, unsigned char);   // 0x00000001452748D0

namespace LocalProtocolV1Impl {
// 0x0000000145272360
void SetLobbyInfo(Object_145272360* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, (void*)"LocalProtocolV1Impl::SetLobbyInfo");
    if (!pArg1->n120)
    {
        void* pLocal2 = &pArg1->p70;
        void* pLocal3;
        ((void (*)(void*, void*, void*))pArg1->p70->p10)(pLocal2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 12)), (void*)"[INTERNAL] Not connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal4 = &pArg1->n100;
    unsigned char nLocal6;
    Object_145272360_2 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"game_info", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_000000014047E950((Object_14047E950_1*)pLocal4, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_145272360_3 tLocal8;
    void* pLocal7 = sub_0000000145273100(&tLocal8, (Object_145273100*)pArg2);
    void* pLocal9 = &pArg1->n100;
    Object_145272360_4 tLocal10;
    char nLocal11;
    String_143E5C680(&tLocal10, (void const*)"lobby_info", (unsigned long long)Allocator_143E5C680(&nLocal11));
    String_000000014005D040(sub_0000000143C62DC0((Object_143C62DC0*)pLocal9, &tLocal10), pLocal7);
    FreeBuffer(*(Buffer*)(&tLocal10));
    FreeBuffer(*(Buffer*)(&tLocal8));
    Object_145272360_5 tLocal12 = {};
    Object_145272360_6 tLocal13;
    sub_00000001452748D0(&tLocal13, tLocal12.n00);
    ((Interface_145272360*)pArg1->p18)->vf3(pArg1->p128, pArg1->p08, &pArg1->nA8, &tLocal13);
    sub_00000001451ECEF0(&tLocal13);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
