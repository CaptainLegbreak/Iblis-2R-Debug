// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_1455AC150;
struct Object_1452B6150;
struct Object_1452B6150_1;
struct Object_1452B6150_2;
struct Object_1452B6150_3;
struct Object_1452B6150_4;
struct Object_1452B6150_5;
struct Object_1452B6150_6;
struct Object_1452B6150
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    void* p28;                          // 0x28
    Object_1452B6150_1* p30;            // 0x30
    char _unk0x38[0x38];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};
struct Object_1452B6150_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_1452B6150_2
{
    void* _unk0x00[3];
};
struct Object_1452B6150_3
{
    void* _unk0x00[3];
};
struct Object_1452B6150_4
{
    long long _unk0x00[12];
};
struct Object_1452B6150_5
{
    Object_1452B6150_5() = default;
    Object_1452B6150_5(int, int, int);
    void* _unk0x00[2];
};
struct Object_1452B6150_6
{
    long long _unk0x00[6];
};
struct Interface_1452B6150
{
    virtual void vf0();
    virtual unsigned short vf1();
    virtual void* vf2();
};
struct Interface_1452B6150_1
{
    virtual void vf0();
    virtual void* vf1();
    virtual void* vf2();
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001452B8BD0(void*, Object_1452B6150_5);   // 0x00000001452B8BD0
// iblis: differs a struct is passed by value
Object_1452B6150_5 sub_00000001452BF100(void*, void*);   // 0x00000001452BF100
// iblis: differs it hands back a struct
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452CB220(void*);   // 0x00000001452CB220
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0FD0(void*, void*);   // 0x00000001452D0FD0
void* sub_00000001452D1010(void*, void*);   // 0x00000001452D1010
void* sub_00000001452D1350(void*, void*);   // 0x00000001452D1350
void sub_00000001455A04C0(void*);   // 0x00000001455A04C0
void sub_00000001455A0520(void*);   // 0x00000001455A0520
void sub_00000001455AC150(Object_1455AC150*, void*, void*);   // 0x00000001455AC150

// 0x00000001452B6150
void sub_00000001452B6150(Object_1452B6150* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p28, (void*)"LobbyV1Impl::SetLobbyMemberMetaInfo");
    if (!pArg1->n70)
    {
        void* pLocal2 = &pArg1->p30;
        void* pLocal3;
        ((void (*)(void*, void*, void*, void*))pArg1->p30->p78)(pLocal2, pArg2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 12)), (void*)"[INTERNAL] Not Connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal4 = &pArg1->n78;
    Object_1452B6150_2 tLocal5;
    sub_00000001452CD860(pLocal4, &tLocal5, pArg3);
    void* pLocal6 = &pArg1->n78;
    Object_1452B6150_3 tLocal7;
    if (sub_00000001452C2FC0(&tLocal5, sub_00000001452CC5B0(pLocal6, &tLocal7)))
    {
        void* pLocal8 = &pArg1->p30;
        void* pLocal9;
        ((void (*)(void*, void*, void*, void*))pArg1->p30->p78)(pLocal8, pArg2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal9, 5, 7)), (void*)"[INTERNAL] Invalid Id");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal10 = ((Interface_1452B6150*)pArg4)->vf2();
    Object_1452B6150_4 tLocal11;
    sub_00000001455A04C0(&tLocal11);
    sub_00000001452D0FD0(&tLocal11, pArg3);
    unsigned int nLocal12 = 0;
    for (; nLocal12 < (unsigned int)((Interface_1452B6150*)pArg4)->vf1(); ++nLocal12)
    {
        void* pLocal13 = sub_00000001452CB220(&tLocal11);
        sub_00000001452D1010(pLocal13, ((Interface_1452B6150_1*)((long long*)pLocal10)[nLocal12])->vf1());
        sub_00000001452D1350(pLocal13, ((Interface_1452B6150_1*)((long long*)pLocal10)[nLocal12])->vf2());
    }
    void* pLocal14 = &pArg1->n08;
    Object_1452B6150_6 tLocal15;
    sub_00000001452B8BD0(&tLocal15, sub_00000001452BF100(pArg1, &pArg2));
    sub_00000001455AC150((Object_1455AC150*)pLocal14, &tLocal11, &tLocal15);
    sub_0000000143E010C0(&tLocal15);
    sub_00000001455A0520(&tLocal11);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
