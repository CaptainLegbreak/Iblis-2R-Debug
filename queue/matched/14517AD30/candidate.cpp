// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_14517AD30;
struct Object_14517AD30_1;
struct Object_14517AD30_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14517AD30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_0000000149393BB8[];   // 0x0000000149393BB8
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_00000001451698E0(void*);   // 0x00000001451698E0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_000000014517B620(void*);   // 0x000000014517B620
void* sub_000000014517BAC0(void*, void*);   // 0x000000014517BAC0
void* sub_000000014517BF70(void*);   // 0x000000014517BF70
void sub_000000014517D8E0(void*);   // 0x000000014517D8E0

// 0x000000014517AD30
void sub_000000014517AD30(Object_14517AD30* pArg1)
{
    pArg1->p00 = g_0000000149393BB8;
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 440);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TLS Events Destructor()");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    sub_000000014517D8E0(sub_000000014517BF70(&pArg1->n08));
    sub_000000014517BAC0(&((Object_14517AD30_1*)sub_000000014517BF70(&pArg1->n08))->n28, nullptr);
    sub_0000000145169500(&pArg1->n28);
    sub_000000014517B5E0(&pArg1->n18);
    sub_000000014517B620(&pArg1->n08);
    sub_00000001451698E0(pArg1);
}
