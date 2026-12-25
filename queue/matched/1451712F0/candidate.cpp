// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145164900;
struct sub_000000014033A950_Object;
struct Object_1451712F0;
struct Object_1451712F0_1;
struct Object_1451712F0_2;
struct Object_1451712F0_3;
struct Object_1451712F0_4;
struct Object_1451712F0_5;
struct Object_1451712F0_6;
struct Object_1451712F0_7;
struct Object_1451712F0_8;
struct Object_1451712F0_9;
struct Object_1451712F0_10;
struct Object_1451712F0_11;
struct Object_1451712F0_12;
struct alignas(8) Object_1451712F0
{
    long long _unk0x00[13];
};
struct alignas(8) Object_1451712F0_1
{
    long long _unk0x00[19];
};
struct Object_1451712F0_2
{
    char _unk0x00[0x8];
    Object_1451712F0_6* p08;            // 0x08
    char _unk0x10[0x108];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x5F];
    unsigned char n178;                 // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                 // 0x188
};
struct alignas(8) Object_1451712F0_3
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1451712F0_4
{
    void* _unk0x00[3];
};
struct Object_1451712F0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1451712F0_6
{
    Object_1451712F0_5* p00;            // 0x00
};
struct Object_1451712F0_7
{
    long long _unk0x00[3];
};
struct alignas(8) Object_1451712F0_8
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1451712F0_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct alignas(8) Object_1451712F0_10
{
    long long _unk0x00[6];
};
struct alignas(8) Object_1451712F0_11
{
    long long _unk0x00[5];
};
struct alignas(8) Object_1451712F0_12
{
    void* _unk0x00[4];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145161370(void*, void*);   // 0x0000000145161370
void* sub_0000000145164900(Object_145164900*, void*, void*, void*);   // 0x0000000145164900
void* sub_0000000145165AB0(void*, void*, void*, void*);   // 0x0000000145165AB0
bool sub_0000000145169CC0(void*, void*);   // 0x0000000145169CC0
void* sub_00000001451729E0(void*, void*);   // 0x00000001451729E0
void* sub_0000000145174270(void*, void*, void*);   // 0x0000000145174270

// 0x00000001451712F0
void sub_00000001451712F0(Object_1451712F0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_1451712F0 tLocal1;
        sub_0000000145127D70((Object_145127D70*)(&tLocal1), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 907);
        Object_1451712F0_1 tLocal2;
        sub_00000001403BD1A0(&tLocal2, (void*)"TCP Host bsSocketConnected");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (!pArg3)
    {
#line 911 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp"
        D2_ASSERT_TEXT(false, "false");
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            alignas(8) char aLocal3[104];
            sub_0000000145127D70((Object_145127D70*)aLocal3, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 912);
            alignas(8) char aLocal4[152];
            sub_00000001403BD1A0(aLocal4, (void*)"bsSocketConnected callback was fired but with a null new connection. This is unexpected.");
            sub_0000000145127F90((Object_145127F90*)aLocal3);
        }
        return;
    }
    void* pLocal5;
    Lock_143E5C680(&pLocal5, &pArg1->n178);
    void* pLocal6;
    Lock_143E5C680(&pLocal6, &pArg1->n188);
    void* pLocal7 = &pArg1->n118;
    Object_1451712F0_3 tLocal9;
    void* pLocal8 = sub_0000000145174270(pLocal7, &tLocal9, &pArg3);
    void* pLocal10 = &pArg1->n118;
    Object_1451712F0_4 tLocal12;
    void* pLocal11 = sub_00000001451729E0(pLocal10, &tLocal12);
    if (sub_0000000145169CC0(pLocal8, pLocal11))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal5));
        return;
    }
    void* pLocal13 = pArg1->p08;
    void* pLocal14 = pArg1->p08->p00->p08;
    Object_1451712F0_9 tLocal16;
    Object_1451712F0_8 tLocal15;
    *(Object_1451712F0_7*)(&tLocal16.n18) = *(Object_1451712F0_7*)sub_0000000145165AB0(&tLocal15, (char*)pArg1 - 8, &pArg3, &pArg4);
    Object_1451712F0_10 tLocal17;
    sub_0000000145161370(&tLocal17, &tLocal16.n18);
    bool nLocal19;
    Object_1451712F0_11 tLocal18;
    String_143E5C680(&tLocal18, (void const*)"TcpHostImpl::bsSocketConnected", (unsigned long long)Allocator_143E5C680(&nLocal19));
    tLocal16.p00 = ((void* (*)(void*, void*, void*))pLocal14)(pLocal13, &tLocal18, &tLocal17);
    FreeBuffer(*(Buffer*)(&tLocal18));
    ((sub_0000000140064930_Slot*)(&tLocal17))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    tLocal16.p08 = &pArg1->n118;
    Object_1451712F0_12 tLocal20;
    sub_0000000145164900((Object_145164900*)tLocal16.p08, &tLocal20, &pArg3, &tLocal16);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal5));
}
