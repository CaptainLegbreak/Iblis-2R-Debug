// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameConnectionV1Impl;
struct Object_145127D70;
struct Object_145127F90;
struct D2GameConnectionV1Impl
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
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

// 0x00000001452B0C80
void OnConnectionError(D2GameConnectionV1Impl* pArg1, void* pArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\d2_game_protocol_impl.cpp", 146);
        sub_00000001403BD140(sub_00000001403BD1A0(&tLocal1.n68, (void*)"OnConnectionError: "), pArg2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    pArg1->Slot5();
}
