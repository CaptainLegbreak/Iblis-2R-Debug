// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452B4C10;
struct Object_1452B4C10_1;
struct Object_1452B4C10_10;
struct Object_1452B4C10_2;
struct Object_1452B4C10_3;
struct Object_1452B4C10_4;
struct Object_1452B4C10_5;
struct Object_1452B4C10_6;
struct Object_1452B4C10_7;
struct Object_1452B4C10_8;
struct Object_1452B4C10_9;
struct Object_1455ABE50;
struct Object_1452B4C10_10
{
    char _unk0x00[0x28];
};
struct Object_1452B4C10_9
{
    unsigned char n00;                      // 0x00
};
struct Object_1452B4C10_8
{
    char _unk0x00[0x50];
};
struct Object_1452B4C10_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual bool Slot9();
};
struct Object_1452B4C10_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452B4C10_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5(void*);
};
struct Object_1452B4C10_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452B4C10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452B4C10_2
{
    void* _unk0x00[3];
};
struct Object_1452B4C10_1
{
    void* _unk0x00[3];
};
struct Object_1452B4C10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001452B8990(void*, unsigned char);   // 0x00000001452B8990
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7E40(void*, void*);   // 0x00000001452C7E40
bool sub_00000001452C7FE0(void*);   // 0x00000001452C7FE0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0ED0(void*, void*);   // 0x00000001452D0ED0
void sub_00000001452D1100(void*, void*);   // 0x00000001452D1100
void* sub_000000014559AF90(void*);   // 0x000000014559AF90
void sub_000000014559AFE0(void*);   // 0x000000014559AFE0
void sub_00000001455ABE50(Object_1455ABE50*, void*, void*);   // 0x00000001455ABE50

// 0x00000001452B4C10
void sub_00000001452B4C10(Object_1452B4C10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::PromoteToLeader");
    if (!pArg1->n70)
    {
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n78;
    Object_1452B4C10_1 tLocal3;
    sub_00000001452CD860(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1452B4C10_2 tLocal5;
    if (sub_00000001452C2FC0(&tLocal3, sub_00000001452CC5B0(pLocal4, &tLocal5)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal6;
            sub_0000000145127D70(&tLocal6, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 631);
            void* pLocal7 = sub_00000001403BD1A0(&tLocal6.n68, (void*)"Lobby: ");
            void* pLocal8 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal7, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal8, pArg3), (void*)" to leader, but we cannot find the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6));
        }
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_00000001452C7FE0(sub_00000001452C3960(&((Object_1452B4C10_3*)sub_00000001452C39A0(&tLocal3))->n08)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal9;
            sub_0000000145127D70(&tLocal9, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 639);
            void* pLocal10 = sub_00000001403BD1A0(&tLocal9.n68, (void*)"Lobby: ");
            void* pLocal11 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal10, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal11, pArg3), (void*)" to leader, but we are not the owner of the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal9));
        }
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal12 = sub_00000001452C3960(&((Object_1452B4C10_4*)sub_00000001452C39A0(&tLocal3))->n08);
    if (!sub_00000001452C7E40(pLocal12, pArg3))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal13;
            sub_0000000145127D70(&tLocal13, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 646);
            void* pLocal14 = sub_00000001403BD1A0(&tLocal13.n68, (void*)"Lobby: ");
            void* pLocal15 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal14, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal15, pArg3), (void*)" to leader, but they are not in the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal13));
        }
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B4C10_5* pLocal16 = (Object_1452B4C10_5*)sub_00000001452C3960(&((Object_1452B4C10_6*)sub_00000001452C39A0(&tLocal3))->n08);
    Object_1452B4C10_7* pLocal17 = (Object_1452B4C10_7*)pLocal16->Slot5(pArg3);
    if (pLocal17->Slot9())
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal18;
            sub_0000000145127D70(&tLocal18, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 654);
            void* pLocal19 = sub_00000001403BD1A0(&tLocal18.n68, (void*)"Lobby: ");
            void* pLocal20 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal19, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal20, pArg3), (void*)" to leader, but they are already the owner of the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal18));
        }
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B4C10_8 tLocal21;
    sub_000000014559AF90(&tLocal21);
    sub_00000001452D0ED0(&tLocal21, pArg2);
    sub_00000001452D1100(&tLocal21, pArg3);
    Object_1452B4C10_9 tLocal22 = {};
    Object_1452B4C10_10 tLocal23;
    sub_00000001452B8990(&tLocal23, tLocal22.n00);
    Object_1455ABE50* pLocal24 = (Object_1455ABE50*)(&pArg1->n08);
    sub_00000001455ABE50(pLocal24, &tLocal21, &tLocal23);
    sub_0000000143E010C0(&tLocal23);
    sub_000000014559AFE0(&tLocal21);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
