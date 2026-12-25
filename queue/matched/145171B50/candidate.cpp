// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145171B50)(void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145171B50;
struct Object_145171B50_1;
struct Object_145171B50_2;
struct Object_145171B50_2
{
    char _unk0x00[0x28];
};
struct Object_145171B50_1
{
    char _unk0x00[0x18];
    Object_145171B50** p18;                 // 0x18
    char _unk0x20[0xB0];
    unsigned char nD0;                      // 0xD0
};
struct Object_145171B50
{
    char _unk0x00[0x8];
    Fn_145171B50 p08;                       // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145161590(void*, void*);   // 0x0000000145161590
void* sub_0000000145165C40(void*, void*);   // 0x0000000145165C40
void sub_000000014516DF30(void*, void*);   // 0x000000014516DF30

// 0x0000000145171B50
void sub_0000000145171B50(Object_145171B50_1* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 469);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TCP Client bsSocketDisconnected");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Object_145171B50** pLocal2 = pArg1->p18;
    Fn_145171B50 pLocal3 = (*pArg1->p18)->p08;
    Object_145171B50_2 tLocal4;
    void* pLocal5;
    sub_0000000145161590(&tLocal4, *(void**)sub_0000000145165C40(&pLocal5, pArg1));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"TcpClientImpl::bsSocketDisconnected", (unsigned long long)sub_0000000140335370(&nLocal7));
    void* pLocal8 = pLocal3(pLocal2, &tLocal6, &tLocal4);
    FreeBuffer(tLocal6);
    sub_0000000140356920(&tLocal4);
    void* pLocal9 = &pArg1->nD0;
    sub_000000014516DF30(pLocal9, &pLocal8);
}
