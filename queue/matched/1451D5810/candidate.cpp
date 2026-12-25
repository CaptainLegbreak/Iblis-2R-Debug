// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14517BF50;
struct Object_1451D5810;
struct Object_1451D5FE0;
struct Object_1451D5810
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};
struct Object_1451D5FE0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    char _unk0x08[0xA8];
    unsigned char nB0;                      // 0xB0
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_0000000145195260(void*);   // 0x0000000145195260
void sub_00000001451D5FE0(Object_1451D5FE0*, void*);   // 0x00000001451D5FE0

// 0x00000001451D5810
void sub_00000001451D5810(Object_1451D5FE0* pArg1, void* pArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_client.cpp", 139);
        sub_00000001403BD140(sub_00000001403BD1A0(&tLocal1.n68, (void*)"Websocket client connect error: "), pArg2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Buffer tLocal2;
    sub_00000001451D5FE0(pArg1, sub_0000000140583090(&tLocal2, (void*)"Connect Error: ", pArg2));
    FreeBuffer(tLocal2);
    if (sub_0000000145195260(&pArg1->nB0))
    {
        Object_1451D5810* pLocal3 = (Object_1451D5810*)((Object_14517BF50*)(&pArg1->nB0))->operator->();
        pLocal3->Slot1();
    }
    pArg1->Slot5();
}
