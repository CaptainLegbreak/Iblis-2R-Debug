// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14047E950_1;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_145272A60;
struct Object_145272A60_1;
struct Object_145272A60_2;
struct Object_145272A60_3;
struct Object_145272A60_4;
struct Object_145272A60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x50];
    Object_145272A60_1* p70;            // 0x70
    char _unk0x78[0x30];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
};
struct Object_145272A60_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145272A60_2
{
    void* _unk0x00[5];
};
struct Object_145272A60_3
{
    unsigned char n00;                  // 0x00
};
struct Object_145272A60_4
{
    long long _unk0x00[5];
};
struct Interface_145272A60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, void*, void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014047E950(Object_14047E950_1*, void*);   // 0x000000014047E950
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451ECEF0(void*);   // 0x00000001451ECEF0
void sub_00000001452744C0(void*, unsigned char);   // 0x00000001452744C0

namespace LocalProtocolV1Impl {
// 0x0000000145272A60
void ResetLobbyInfo(Object_145272A60* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, (void*)"LocalProtocolV1Impl::ResetLobbyInfo");
    if (!pArg1->n120)
    {
        void* pLocal2 = &pArg1->p70;
        void* pLocal3;
        ((void (*)(void*, void*, void*))pArg1->p70->p10)(pLocal2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 12)), (void*)"[INTERNAL] Not connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal4 = &pArg1->n100;
    Object_145272A60_2 tLocal5;
    unsigned char nLocal6;
    String_143E5C680(&tLocal5, (void const*)"lobby_info", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_000000014047E950((Object_14047E950_1*)pLocal4, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_145272A60_3 tLocal7 = {};
    Object_145272A60_4 tLocal8;
    sub_00000001452744C0(&tLocal8, tLocal7.n00);
    ((Interface_145272A60*)pArg1->p18)->vf3(pArg1->p128, pArg1->p08, &pArg1->nA8, &tLocal8);
    sub_00000001451ECEF0(&tLocal8);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
