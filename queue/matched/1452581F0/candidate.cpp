// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Closure_1412ED280;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452581F0;
struct Object_1452581F0_1;
struct Object_1452581F0_2;
struct Object_1452581F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1452581F0_1
{
    char _unk0x00[0x28];
    Object_1452581F0_2* p28;                // 0x28
    char _unk0x30[0x2C8];
    void* p2F8;                             // 0x2F8
    unsigned char n300;                     // 0x300
};
struct Object_1452581F0
{
    Object_1452581F0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};
struct Closure_1412ED280
{
    void sub_00000001452550B0();   // 0x00000001452550B0
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x00000001452581F0
void sub_00000001452581F0(Object_1452581F0* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 510);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"UPNP Forward timedout");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    pArg1->p00->p28->Slot4(pArg1->p00->p2F8);
    pArg1->p00->p2F8 = nullptr;
    pArg1->p00->n300 = 1;
    ((Closure_1412ED280*)(&pArg1->n08))->sub_00000001452550B0();
}
