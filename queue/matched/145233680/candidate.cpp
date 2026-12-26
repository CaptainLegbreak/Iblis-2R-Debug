// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14515E960;
struct Object_145233680;
struct Object_145233680_1;
struct Object_145233680_2;
struct Object_145233680_3;
struct Object_14515E960
{
    Object_14515E960(int, unsigned short);   // 0x000000014515E960
    Object_14515E960(const Object_14515E960&);
    void* _unk0x00[7];
};
struct Object_145233680
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x248];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x18F];
    unsigned char n400;                 // 0x400
};
struct Object_145233680_1
{
    void* _unk0x00[3];
};
struct Object_145233680_2
{
    void* _unk0x00[3];
};
struct Object_145233680_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Interface_145233680
{
    virtual void vf0();
    virtual bool vf1(Object_14515E960, void*, void*);
};
struct Interface_145233680_1
{
    virtual bool vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145234090(void*, int*, int*);   // 0x0000000145234090
bool sub_000000014524FCE0(void*, void*);   // 0x000000014524FCE0
bool sub_00000001452503F0(void*);   // 0x00000001452503F0
void* sub_00000001452504F0(void*);   // 0x00000001452504F0
void* sub_00000001452505D0(void*);   // 0x00000001452505D0
void* sub_0000000145250620(void*);   // 0x0000000145250620
void* sub_0000000145263810(void*, void*);   // 0x0000000145263810
void* sub_0000000145264330(void*, void*, void*);   // 0x0000000145264330

namespace NetworkV1Impl { unsigned char SendTCPConnectionPacket(Object_145233680* pArg1, void* pArg2, void* pArg3, void* pArg4); }
// 0x0000000145233680
unsigned char NetworkV1Impl::SendTCPConnectionPacket(Object_145233680* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p20, 0);
    if (sub_00000001452503F0(&pArg1->n270))
    {
        int nLocal2 = 0;
        int nLocal3 = 0;
        sub_0000000145234090(pArg2, &nLocal2, &nLocal3);
        void* pLocal4 = sub_00000001452504F0(&pArg1->n270);
        if (((Interface_145233680*)pLocal4)->vf1(Object_14515E960(nLocal2, *(unsigned short*)((char*)&nLocal3 + 0)), pArg3, pArg4))
        {
            unsigned char nLocal5 = 1;
            sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
            return (unsigned char)nLocal5;
        }
    }
    void* pLocal6 = &pArg1->n400;
    Object_145233680_1 tLocal7;
    sub_0000000145264330(pLocal6, &tLocal7, &pArg2);
    void* pLocal8 = &pArg1->n400;
    Object_145233680_2 tLocal9;
    if (sub_000000014524FCE0(&tLocal7, sub_0000000145263810(pLocal8, &tLocal9)))
    {
        unsigned char nLocal10 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal10;
    }
    void* pLocal11 = sub_0000000145250620(&((Object_145233680_3*)sub_00000001452505D0(&tLocal7))->n18);
    if (!((Interface_145233680_1*)pLocal11)->vf0())
    {
        unsigned char nLocal12 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal12;
    }
    ((Interface_145233680_1*)pLocal11)->vf2(pArg3, pArg4);
    unsigned char nLocal13 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal13;
}
