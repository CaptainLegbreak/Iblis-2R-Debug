// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452C7E40;
struct Object_1455ABE50;
struct Object_1452B4C10;
struct Object_1452B4C10_1;
struct Object_1452B4C10_2;
struct Object_1452B4C10_3;
struct Object_1452B4C10_4;
struct Object_1452B4C10_5;
struct Object_1452B4C10_6;
struct Object_1452B4C10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    void* p28;                          // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};
struct Object_1452B4C10_1
{
    void* _unk0x00[3];
};
struct Object_1452B4C10_2
{
    void* _unk0x00[3];
};
struct Object_1452B4C10_3
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x67];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x67];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x97];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x67];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x97];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x67];
    unsigned char n3B8;                 // 0x3B8
    char _unk0x3B9[0x97];
};
struct Object_1452B4C10_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1452B4C10_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1452B4C10_6
{
    long long _unk0x00[5];
};
struct Interface_1452B4C10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*);
};
struct Interface_1452B4C10_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001452B8990(void*, unsigned char);   // 0x00000001452B8990
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7E40(Object_1452C7E40*, void*);   // 0x00000001452C7E40
bool sub_00000001452C7FE0(void*);   // 0x00000001452C7FE0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0ED0(void*, void*);   // 0x00000001452D0ED0
void sub_00000001452D1100(void*, void*);   // 0x00000001452D1100
void sub_000000014559AF90(void*);   // 0x000000014559AF90
void sub_000000014559AFE0(void*);   // 0x000000014559AFE0
void sub_00000001455ABE50(Object_1455ABE50*, void*, void*);   // 0x00000001455ABE50

// 0x00000001452B4C10
void sub_00000001452B4C10(Object_1452B4C10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p28, (void*)"LobbyV1Impl::PromoteToLeader");
    if (!pArg1->n70)
    {
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n78;
    Object_1452B4C10_1 tLocal3;
    sub_00000001452CD860(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1452B4C10_2 tLocal5;
    Object_1452B4C10_3 tLocal6;
    if (sub_00000001452C2FC0(&tLocal3, sub_00000001452CC5B0(pLocal4, &tLocal5)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal6.n50), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 631);
            void* pLocal7 = sub_00000001403BD1A0(&tLocal6.nB8, (void*)"Lobby: ");
            void* pLocal8 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal7, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal8, pArg3), (void*)" to leader, but we cannot find the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6.n50));
        }
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_00000001452C7FE0(sub_00000001452C3960(&((Object_1452B4C10_4*)sub_00000001452C39A0(&tLocal3))->n08)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal6.n150), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 639);
            void* pLocal9 = sub_00000001403BD1A0(&tLocal6.n1B8, (void*)"Lobby: ");
            void* pLocal10 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal9, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal10, pArg3), (void*)" to leader, but we are not the owner of the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6.n150));
        }
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal11 = sub_00000001452C3960(&((Object_1452B4C10_4*)sub_00000001452C39A0(&tLocal3))->n08);
    if (!sub_00000001452C7E40((Object_1452C7E40*)pLocal11, pArg3))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal6.n250), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 646);
            void* pLocal12 = sub_00000001403BD1A0(&tLocal6.n2B8, (void*)"Lobby: ");
            void* pLocal13 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal12, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal13, pArg3), (void*)" to leader, but they are not in the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6.n250));
        }
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal14 = sub_00000001452C3960(&((Object_1452B4C10_4*)sub_00000001452C39A0(&tLocal3))->n08);
    void* pLocal15 = ((Interface_1452B4C10*)pLocal14)->vf5(pArg3);
    if (((Interface_1452B4C10_1*)pLocal15)->vf9())
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal6.n350), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\lobby_impl.cpp", 654);
            void* pLocal16 = sub_00000001403BD1A0(&tLocal6.n3B8, (void*)"Lobby: ");
            void* pLocal17 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal16, pArg2), (void*)"  promoting: ");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal17, pArg3), (void*)" to leader, but they are already the owner of the lobby!");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6.n350));
        }
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    sub_000000014559AF90(&tLocal6);
    sub_00000001452D0ED0(&tLocal6, pArg2);
    sub_00000001452D1100(&tLocal6, pArg3);
    Object_1452B4C10_5 tLocal18 = {};
    Object_1452B4C10_6 tLocal19;
    sub_00000001452B8990(&tLocal19, tLocal18.n00);
    void* pLocal20 = &pArg1->n08;
    sub_00000001455ABE50((Object_1455ABE50*)pLocal20, &tLocal6, &tLocal19);
    sub_0000000143E010C0(&tLocal19);
    sub_000000014559AFE0(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
