// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_14517BF50;
struct Object_14517DCC0;
struct Object_14517DCC0_1;
struct Object_14517DCC0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14517DCC0
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014517DCC0
void sub_000000014517DCC0(Object_14517DCC0_1* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 452);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TLS Events Disconnect()");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Object_14517DCC0* pLocal2 = (Object_14517DCC0*)((Object_14517BF50*)(&pArg1->n18))->operator->();
    pLocal2->Slot1();
}
