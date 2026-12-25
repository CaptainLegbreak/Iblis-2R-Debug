// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_1451712F0)(void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145161370_Arg2;
struct Object_145164900;
struct Object_1451712F0;
struct Object_1451712F0_1;
struct Object_1451712F0_2;
struct Object_1451712F0_3;
struct Object_1451712F0_4;
struct Object_1451712F0_5;
struct Object_1451712F0_6;
struct sub_000000014033A950_Object;
struct Object_145161370_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1451712F0_6
{
    void* _unk0x00[4];
};
struct Object_1451712F0_5
{
    void* _unk0x00[3];
};
struct Object_1451712F0_4
{
    char _unk0x00[0x30];
};
struct Object_1451712F0_3
{
    char _unk0x00[0x8];
    Fn_1451712F0 p08;                       // 0x08
};
struct Object_1451712F0_2
{
    void* _unk0x00[3];
};
struct Object_1451712F0_1
{
    void* _unk0x00[3];
};
struct Object_1451712F0
{
    char _unk0x00[0x8];
    Object_1451712F0_3** p08;               // 0x08
    char _unk0x10[0x108];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x5F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                     // 0x188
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

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145161370(void*, Object_145161370_Arg2);   // 0x0000000145161370
void* sub_0000000145164900(Object_145164900*, void*, void*, void*);   // 0x0000000145164900
void* sub_0000000145165AB0(void*, void*, void*, void*);   // 0x0000000145165AB0
bool sub_0000000145169CC0(void*, void*);   // 0x0000000145169CC0
void* sub_00000001451729E0(void*, void*);   // 0x00000001451729E0
void* sub_0000000145174270(void*, void*, void*);   // 0x0000000145174270

// 0x00000001451712F0
void sub_00000001451712F0(Object_1451712F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 907);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TCP Host bsSocketConnected");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (!pArg3)
    {
#line 911 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp"
        D2_ASSERT(false);
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal2;
            sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 912);
            sub_00000001403BD1A0(&tLocal2.n68, (void*)"bsSocketConnected callback was fired but with a null new connection. This is unexpected.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
        return;
    }
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pArg1->n178);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pArg1->n188);
    void* pLocal5 = &pArg1->n118;
    Object_1451712F0_1 tLocal6;
    void* pLocal7 = sub_0000000145174270(pLocal5, &tLocal6, &pArg3);
    void* pLocal8 = &pArg1->n118;
    Object_1451712F0_2 tLocal9;
    void* pLocal10 = sub_00000001451729E0(pLocal8, &tLocal9);
    if (sub_0000000145169CC0(pLocal7, pLocal10))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        return;
    }
    Object_1451712F0_3** pLocal11 = pArg1->p08;
    Fn_1451712F0 pLocal12 = (*pArg1->p08)->p08;
    Object_1451712F0_4 tLocal13;
    Object_1451712F0_5 tLocal14;
    sub_0000000145161370(&tLocal13, *(Object_145161370_Arg2*)sub_0000000145165AB0(&tLocal14, (char*)pArg1 - 8, &pArg3, &pArg4));
    Buffer tLocal15;
    unsigned char nLocal16;
    sub_00000001403353E0(&tLocal15, (void const*)"TcpHostImpl::bsSocketConnected", (unsigned long long)sub_0000000140335370(&nLocal16));
    void* pLocal17 = pLocal12(pLocal11, &tLocal15, &tLocal13);
    FreeBuffer(tLocal15);
    sub_0000000140356920(&tLocal13);
    Object_145164900* pLocal18 = (Object_145164900*)(&pArg1->n118);
    Object_1451712F0_6 tLocal19;
    sub_0000000145164900(pLocal18, &tLocal19, &pArg3, &pLocal17);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
}
