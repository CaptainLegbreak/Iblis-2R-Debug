// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_145278470;
struct Object_145278470_1;
struct Object_145272170;
struct Object_145272170_1;
struct Object_145272170_2;
struct Object_145272170_3;
struct Object_145272170_4;
struct Object_145272170
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x77];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
    char _unk0x130[0x10];
    unsigned char n140;                 // 0x140
};
struct Object_145272170_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned short n50;                 // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
};
struct Object_145272170_2
{
    void* _unk0x00[3];
};
struct Object_145272170_3
{
    void* _unk0x00[4];
};
struct Object_145272170_4
{
    void* p00;                          // 0x00
};
struct Interface_145272170
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_145272170_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_145272170_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
float sub_00000001451ED520(void*);   // 0x00000001451ED520
void* sub_0000000145278470(Object_145278470*, Object_145278470_1*);   // 0x0000000145278470
bool sub_0000000145278570(void*, void*);   // 0x0000000145278570
void* sub_00000001452785E0(void*);   // 0x00000001452785E0
void sub_00000001452786B0(void*);   // 0x00000001452786B0
void sub_000000014527ACE0(void*, void*);   // 0x000000014527ACE0
void sub_000000014527AF90(void*, void*);   // 0x000000014527AF90

namespace LocalProtocolV1Impl {
// 0x0000000145272170
void Stop(Object_145272170* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, (void*)"LocalProtocolV1Impl::Stop");
    ((Interface_145272170*)pArg1->p18)->vf4(pArg1->p128);
    unsigned char nLocal2 = pArg1->n120;
    pArg1->n120 = 0;
    Object_145272170_1 tLocal3;
    tLocal3.n00 = 0;
    InlineString16(&tLocal3.n08);
    sub_000000014055D2E0(&tLocal3.n30);
    tLocal3.n50 = 0;
    Map_1413144C0(&tLocal3.n58);
    sub_0000000145278470((Object_145278470*)(&pArg1->nA8), (Object_145278470_1*)(&tLocal3));
    sub_00000001451ED520(&tLocal3);
    sub_00000001403965F0(&pArg1->n48);
    void* pLocal4 = &pArg1->n140;
    Object_145272170_2 tLocal5;
    sub_000000014527ACE0(pLocal4, &tLocal5);
    Object_145272170_3 tLocal6;
    sub_000000014527AF90(pLocal4, &tLocal6);
    for (; sub_0000000145278570(&tLocal5, &tLocal6); sub_00000001452786B0(&tLocal5))
    {
        Object_145272170_4* pLocal7 = (Object_145272170_4*)sub_00000001452785E0(&tLocal5);
        ((Interface_145272170_1*)pLocal7->p00)->vf2();
    }
    if (nLocal2)
    {
        ((Interface_145272170_2*)(&pArg1->n70))->vf4();
    }
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
