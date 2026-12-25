// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBFE50;
struct Object_145232890;
struct Object_1452601A0;
struct Object_145231D10;
struct Object_145231D10_1;
struct Object_145231D10
{
    void* _unk0x00[2];
};
struct Object_145231D10_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x218];
    unsigned char n248;                 // 0x248
    unsigned char n249;                 // 0x249
    char _unk0x24A[0x6];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x9F];
    void* p2F0;                         // 0x2F0
    void* p2F8;                         // 0x2F8
};
struct Interface_145231D10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_145231D10_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Interface_145231D10_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145232890(Object_145232890*);   // 0x0000000145232890
void sub_0000000145233E70(void*);   // 0x0000000145233E70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145233EE0(void*);   // 0x0000000145233EE0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000145250430(void*);   // 0x0000000145250430
void* sub_0000000145250510(void*);   // 0x0000000145250510
void sub_00000001452601A0(Object_1452601A0*);   // 0x00000001452601A0

namespace NetworkV1Impl {
// 0x0000000145231D10
void StopUDPServer(Object_145231D10_1* pArg1)
{
    Object_145231D10 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"NetworkV1Impl::StopUDPServer");
    ((Interface_145231D10*)pArg1->p28)->vf4(pArg1->p2F8);
    pArg1->p2F8 = 0;
    pArg1->n248 = 0;
    pArg1->n249 = 1;
    ((Interface_145231D10*)pArg1->p28)->vf4(pArg1->p2F0);
    pArg1->p2F0 = 0;
    sub_00000001452601A0((Object_1452601A0*)pArg1);
    sub_0000000145232890((Object_145232890*)pArg1);
    sub_0000000145233E70(pArg1);
    void* pLocal2;
    if (sub_0000000145250430(&pArg1->n250) && (pLocal2 = sub_0000000145250510(&pArg1->n250), ((Interface_145231D10_1*)pLocal2)->vf4()))
    {
        void* pLocal3 = sub_0000000145250510(&pArg1->n250);
        ((Interface_145231D10_2*)pLocal3)->vf3();
    }
    else
    {
        sub_0000000145233EE0(pArg1);
    }
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
