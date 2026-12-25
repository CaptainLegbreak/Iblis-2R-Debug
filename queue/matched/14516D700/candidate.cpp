// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A183D0;
struct Object_142A25800;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14516D1A0_2;
struct Object_14516D700;
struct Object_14516D700_1;
struct Object_14516D700_2;
struct Object_14516D700_3;
struct Object_14516D700_4;
struct Object_14516D700_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_14516D700_3
{
    char _unk0x00[0x10];
};
struct Object_14516D700_2
{
    char _unk0x00[0x18];
};
struct Object_14516D700_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14516D700
{
    char _unk0x00[0x8];
    Object_142A183D0* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_14516D700_1* p18;                // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x9F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x9F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0xAF];
    unsigned char n2C0;                     // 0x2C0
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000142A183D0(Object_142A183D0*, void*, unsigned char);   // 0x0000000142A183D0
void sub_0000000142A18590(Object_142A25800*);   // 0x0000000142A18590
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451678D0(void*);   // 0x00000001451678D0
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_0000000145169580(void*);   // 0x0000000145169580
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
bool sub_000000014516D1A0(Object_14516D1A0_2*, void*);   // 0x000000014516D1A0
bool sub_000000014516D440(void*, void*);   // 0x000000014516D440
bool sub_000000014516E570(void*);   // 0x000000014516E570
bool sub_000000014516E630(void*);   // 0x000000014516E630
float sub_000000014516F430(void*, unsigned char);   // 0x000000014516F430
bool sub_0000000145173F30(void*);   // 0x0000000145173F30
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0
void sub_00000001451755D0(void*);   // 0x00000001451755D0

// 0x000000014516D700
void sub_000000014516D700(Object_14516D700* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n2C0);
    if (!pArg1->p08)
    {
        sub_0000000141066960(&pLocal1);
        return;
    }
    Object_142A183D0* pLocal2 = pArg1->p08;
    sub_0000000142A183D0(pLocal2, nullptr, 0);
    sub_0000000142A18590((Object_142A25800*)pArg1->p08);
    pArg1->p08 = nullptr;
    sub_000000014516F430(pArg1, 0);
    void* pLocal3;
    while (!sub_000000014516E630(&pArg1->n30))
    {
        void* pLocal4;
        if ((pLocal4 = &pArg1->n30, sub_000000014516D440(pLocal4, &pLocal3)))
            pArg1->p18->Slot4(pLocal3);
        else if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal5;
            sub_0000000145127D70(&tLocal5, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 360);
            sub_00000001403BD1A0(&tLocal5.n68, (void*)"Unable to dequeue a connect task ID; this will not be cancelled.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal5));
        }
    }
    while (!sub_000000014516E630(&pArg1->nD0))
    {
        void* pLocal6;
        if ((pLocal6 = &pArg1->nD0, sub_000000014516D440(pLocal6, &pLocal3)))
            pArg1->p18->Slot4(pLocal3);
        else if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal7;
            sub_0000000145127D70(&tLocal7, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 373);
            sub_00000001403BD1A0(&tLocal7.n68, (void*)"Unable to dequeue a disconnect task ID; this will not be cancelled.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal7));
        }
    }
    while (!sub_000000014516E630(&pArg1->n170))
    {
        void* pLocal8;
        if ((pLocal8 = &pArg1->n170, sub_000000014516D440(pLocal8, &pLocal3)))
            pArg1->p18->Slot4(pLocal3);
        else if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal9;
            sub_0000000145127D70(&tLocal9, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 386);
            sub_00000001403BD1A0(&tLocal9.n68, (void*)"Unable to dequeue a read task ID; this will not be cancelled.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal9));
        }
    }
    Object_14516D700_2 tLocal10;
    sub_00000001451678D0(&tLocal10);
    while (!sub_000000014516E570(&pArg1->n210))
    {
        Object_14516D1A0_2* pLocal11;
        if ((pLocal11 = (Object_14516D1A0_2*)(&pArg1->n210), sub_000000014516D1A0(pLocal11, &tLocal10)))
            sub_00000001451755D0(&tLocal10);
        else if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal12;
            sub_0000000145127D70(&tLocal12, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 400);
            sub_00000001403BD1A0(&tLocal12.n68, (void*)"Unable to dequeue a disconnect task ID; this will not be cancelled.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal12));
        }
    }
    if (!sub_0000000145173F30(&pArg1->n20))
    {
        void* pLocal13 = &pArg1->n20;
        Object_14516D700_3 tLocal14;
        sub_00000001451745E0(pLocal13, &tLocal14);
        if (sub_000000014516A010(&tLocal14))
        {
            Object_14516D700_4* pLocal15 = (Object_14516D700_4*)sub_000000014516A110(&tLocal14);
            pLocal15->Slot4();
        }
        sub_0000000145169500(&tLocal14);
    }
    sub_0000000145169580(&tLocal10);
    sub_0000000141066960(&pLocal1);
}
