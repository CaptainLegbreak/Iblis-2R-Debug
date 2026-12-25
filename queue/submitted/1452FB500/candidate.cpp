// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452FB500;
struct Object_1452FB500_1;
struct Object_1452FB500_2;
struct Object_1452FB500_3;
struct Object_1452FB500
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x67];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x97];
};
struct Object_1452FB500_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
};
struct Object_1452FB500_2
{
    void* _unk0x00[2];
};
struct Object_1452FB500_3
{
    long long _unk0x00[2];
};
struct Interface_1452FB500
{
    virtual void vf0();
    virtual void vf1();
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
void sub_00000001452FD1E0(void*, unsigned char, void*, void*, void*);   // 0x00000001452FD1E0
void sub_00000001452FF020(void*, Object_1452FB500_3);   // 0x00000001452FF020
// iblis: differs a struct is passed by value
void* sub_0000000145303440(void*, void*, void*);   // 0x0000000145303440
void* sub_0000000145304D90(void*);   // 0x0000000145304D90

// 0x00000001452FB500
void sub_00000001452FB500(Object_1452FB500_1* pArg1)
{
    Object_1452FB500 tLocal1;
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal1.n40), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 710);
        sub_00000001403BD1A0(&tLocal1.nA8, (void*)"WebSocketClient::Close");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1.n40));
    }
    void* pLocal2 = &pArg1->n110;
    Object_1452FB500_2 tLocal3;
    sub_00000001451A0BC0(pLocal2, &tLocal3);
    if (sub_0000000145195260(&tLocal3))
    {
        void* pLocal4 = sub_0000000145304D90(&pArg1->n120);
        sub_00000001452FF020(&tLocal1.n10, *(Object_1452FB500_3*)sub_0000000145303440(&tLocal1, pArg1, &tLocal3));
        sub_00000001452FD1E0(pLocal4, 8, 0, 0, &tLocal1.n10);
        sub_000000014517B430(&tLocal1.n10);
        void* pLocal5 = ((Class_14517BF50*)(&tLocal3))->operator->();
        ((Interface_1452FB500*)pLocal5)->vf1();
    }
    sub_000000014517B5E0(&tLocal3);
}
