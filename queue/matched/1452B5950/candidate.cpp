// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_1455ABF50;
struct Object_1452B5950;
struct Object_1452B5950_1;
struct Object_1452B5950_2;
struct Object_1452B5950_3;
struct Object_1452B5950_4;
struct Object_1452B5950_5;
struct Object_1452B5950_6;
struct Object_1452B5950_7;
struct Object_1452B5950
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    void* p28;                          // 0x28
    Object_1452B5950_1* p30;            // 0x30
    char _unk0x38[0x38];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};
struct Object_1452B5950_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_1452B5950_2
{
    void* _unk0x00[3];
};
struct Object_1452B5950_3
{
    void* _unk0x00[3];
};
struct Object_1452B5950_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1452B5950_5
{
    long long _unk0x00[12];
};
struct Object_1452B5950_6
{
    Object_1452B5950_6() = default;
    Object_1452B5950_6(int, int, int);
    void* _unk0x00[2];
};
struct Object_1452B5950_7
{
    long long _unk0x00[6];
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001452B8CF0(void*, Object_1452B5950_6);   // 0x00000001452B8CF0
// iblis: differs a struct is passed by value
Object_1452B5950_6 sub_00000001452BF170(void*, void*);   // 0x00000001452BF170
// iblis: differs it hands back a struct
void sub_00000001452C12F0(void*);   // 0x00000001452C12F0
void sub_00000001452C2430(void*);   // 0x00000001452C2430
void sub_00000001452C2810(void*);   // 0x00000001452C2810
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7FE0(void*);   // 0x00000001452C7FE0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void* sub_00000001452CE950(void*);   // 0x00000001452CE950
void sub_00000001452D0910(void*, void*);   // 0x00000001452D0910
void sub_00000001452D0E50(void*, void*);   // 0x00000001452D0E50
void sub_00000001452D11F0(void*, void*);   // 0x00000001452D11F0
void sub_00000001455ABF50(Object_1455ABF50*, void*, void*);   // 0x00000001455ABF50

// 0x00000001452B5950
void sub_00000001452B5950(Object_1452B5950* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p28, (void*)"LobbyV1Impl::InviteToLobbyByToon");
    if (!pArg1->n70)
    {
        void* pLocal2 = &pArg1->p30;
        void* pLocal3;
        ((void (*)(void*, void*, void*, void*))pArg1->p30->p58)(pLocal2, pArg2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal3, 5, 12)), (void*)"[INTERNAL] Not Connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal4 = &pArg1->n78;
    Object_1452B5950_2 tLocal5;
    sub_00000001452CD860(pLocal4, &tLocal5, pArg3);
    void* pLocal6 = &pArg1->n78;
    Object_1452B5950_3 tLocal7;
    if (sub_00000001452C2FC0(&tLocal5, sub_00000001452CC5B0(pLocal6, &tLocal7)))
    {
        void* pLocal8 = &pArg1->p30;
        void* pLocal9;
        ((void (*)(void*, void*, void*, void*))pArg1->p30->p58)(pLocal8, pArg2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal9, 5, 7)), (void*)"[INTERNAL] Invalid Id");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_00000001452C7FE0(sub_00000001452C3960(&((Object_1452B5950_4*)sub_00000001452C39A0(&tLocal5))->n08)))
    {
        void* pLocal10 = &pArg1->p30;
        void* pLocal11;
        ((void (*)(void*, void*, void*, void*))pArg1->p30->p58)(pLocal10, pArg2, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal11, 5, 25)), (void*)"[INTERNAL] Not Owner");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B5950_5 tLocal12;
    sub_00000001452C12F0(&tLocal12);
    sub_00000001452D0E50(&tLocal12, pArg3);
    void* pLocal13 = sub_00000001452CE950(&tLocal12);
    sub_00000001452D11F0(pLocal13, pArg4);
    void* pLocal14 = sub_00000001452CE950(&tLocal12);
    sub_00000001452D0910(pLocal14, pArg5);
    void* pLocal15 = &pArg1->n08;
    Object_1452B5950_7 tLocal16;
    sub_00000001452B8CF0(&tLocal16, sub_00000001452BF170(pArg1, &pArg2));
    sub_00000001455ABF50((Object_1455ABF50*)pLocal15, &tLocal12, &tLocal16);
    sub_00000001452C2430(&tLocal16);
    sub_00000001452C2810(&tLocal12);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
