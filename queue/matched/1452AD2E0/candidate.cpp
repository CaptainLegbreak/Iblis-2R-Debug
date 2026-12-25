// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_1452AD9E0;
struct Object_1452AD2E0;
struct Object_1452AD2E0_1;
struct Object_1452AD2E0
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    Object_1452AD2E0_1* pA0;            // 0xA0
    char _unk0xA8[0x38];
    unsigned char nE0;                  // 0xE0
};
struct Object_1452AD2E0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Interface_1452AD2E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452AD9E0(Object_1452AD9E0*);   // 0x00000001452AD9E0
bool sub_00000001452B08F0(void*);   // 0x00000001452B08F0

namespace D2GameProtocolV1Impl {
// 0x00000001452AD2E0
void D2GameLeave(Object_1452AD2E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p98, (void*)"D2GameProtocolV1Impl::D2GameLeave");
    if (!pArg1->nE0)
    {
        void* pLocal2 = &pArg1->pA0;
        ((void (*)(void*, void*, void*, void*))pArg1->pA0->p20)(pLocal2, pArg2, sub_0000000143C60060(5, 12), (void*)"[INTERNAL] Not Connected.");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    sub_00000001452AD9E0((Object_1452AD9E0*)pArg1);
    void* pLocal3 = &pArg1->pA0;
    ((void (*)(void*, void*))pArg1->pA0->p18)(pLocal3, pArg3);
    if (!sub_00000001452B08F0(pArg1))
    {
        ((Interface_1452AD2E0*)pArg1)->vf7();
    }
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
