// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_14517F8F0;
struct Object_14517F8F0_1;
struct Object_14517F8F0_2;
struct Object_14517F8F0_2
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
    virtual void Slot9(void*);
};
struct Object_14517F8F0_1
{
    char _unk0x00[0x18];
};
struct Object_14517F8F0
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
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517B520(void*);   // 0x000000014517B520
bool sub_000000014517BDF0(void*);   // 0x000000014517BDF0
void* sub_000000014517BF30(void*);   // 0x000000014517BF30
void* sub_0000000145180520(void*, void*);   // 0x0000000145180520

// 0x000000014517F8F0
void sub_000000014517F8F0(Object_14517F8F0* pArg1, void* pArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 383);
        sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tLocal1.n68, (void*)"TLS Events OnWriteError("), pArg2), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    void* pLocal2 = &pArg1->n18;
    Object_14517F8F0_1 tLocal3;
    sub_0000000145180520(pLocal2, &tLocal3);
    if (sub_000000014517BDF0(&tLocal3))
    {
        Object_14517F8F0_2* pLocal4 = (Object_14517F8F0_2*)sub_000000014517BF30(&tLocal3);
        pLocal4->Slot9(pArg2);
    }
    sub_000000014517B520(&tLocal3);
}
