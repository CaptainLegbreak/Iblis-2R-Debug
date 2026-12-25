// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1451710C0)(void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451710C0;
struct Object_1451710C0_1;
struct Object_1451710C0_2;
struct Object_1451710C0_3;
struct Object_1451710C0_4;
struct Object_1451710C0_4
{
    char _unk0x00[0x28];
};
struct Object_1451710C0_3
{
    void* _unk0x00[2];
};
struct Object_1451710C0_2
{
    void* _unk0x00[2];
};
struct Object_1451710C0_1
{
    char _unk0x00[0x18];
    Object_1451710C0** p18;                 // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
};
struct Object_1451710C0
{
    char _unk0x00[0x8];
    Fn_1451710C0 p08;                       // 0x08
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
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145161130(void*, void*);   // 0x0000000145161130
void* sub_0000000145165920(void*, void*, void*);   // 0x0000000145165920
void sub_000000014516DF30(void*, void*);   // 0x000000014516DF30

// 0x00000001451710C0
void sub_00000001451710C0(Object_1451710C0_1* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 449);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"bsSocketCantConnect");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    void* pLocal2 = (void*)sub_0000000143794D30();
    Object_1451710C0** pLocal3 = pArg1->p18;
    Fn_1451710C0 pLocal4 = (*pArg1->p18)->p08;
    Object_1451710C0_2 tLocal5;
    Object_1451710C0_3 tLocal6;
    tLocal6 = *(Object_1451710C0_3*)sub_0000000145165920(&tLocal5, pArg1, &pLocal2);
    Object_1451710C0_4 tLocal7;
    sub_0000000145161130(&tLocal7, &tLocal6);
    Buffer tLocal8;
    int nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"TcpClientImpl::bsSocketConnected", (unsigned long long)sub_0000000140335370(&nLocal9));
    void* pLocal10 = pLocal4(pLocal3, &tLocal8, &tLocal7);
    FreeBuffer(tLocal8);
    sub_0000000140356920(&tLocal7);
    void* pLocal11 = &pArg1->n30;
    sub_000000014516DF30(pLocal11, &pLocal10);
}
