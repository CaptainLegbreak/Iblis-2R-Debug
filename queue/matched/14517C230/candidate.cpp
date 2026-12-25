// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_14517C230;
struct Object_14517C230_1;
struct Object_14517C230_2;
struct Object_14517C230_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*);
};
struct Object_14517C230_1
{
    char _unk0x00[0x10];
};
struct Object_14517C230
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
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
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517B520(void*);   // 0x000000014517B520
bool sub_000000014517BDF0(void*);   // 0x000000014517BDF0
void* sub_000000014517BF30(void*);   // 0x000000014517BF30
void* sub_0000000145180520(void*, void*);   // 0x0000000145180520

// 0x000000014517C230
void sub_000000014517C230(Object_14517C230** pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 313);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"TLS Events recvCallback(");
        sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal2, pArg3), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    void* pLocal3 = &(*pArg1)->n18;
    Object_14517C230_1 tLocal4;
    sub_0000000145180520(pLocal3, &tLocal4);
    if (sub_000000014517BDF0(&tLocal4))
    {
        Object_14517C230_2* pLocal5 = (Object_14517C230_2*)sub_000000014517BF30(&tLocal4);
        pLocal5->Slot6(pArg2, pArg3);
    }
    sub_000000014517B520(&tLocal4);
}
