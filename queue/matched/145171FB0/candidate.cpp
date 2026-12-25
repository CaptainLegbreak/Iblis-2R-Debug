// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145171FB0)(void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14516EC50;
struct Object_145171FB0;
struct Object_145171FB0_1;
struct Object_145171FB0_2;
struct Object_145171FB0_2
{
    char _unk0x00[0x30];
};
struct Object_145171FB0_1
{
    char _unk0x00[0x8];
    Fn_145171FB0 p08;                       // 0x08
};
struct Object_145171FB0
{
    char _unk0x00[0x10];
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
struct Object_14516EC50
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int, int);
    char _unk0x08[0x10];
    Object_145171FB0_1** p18;               // 0x18
    char _unk0x20[0x150];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x9F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x9F];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145161480(void*, void*);   // 0x0000000145161480
void* sub_00000001451651C0(void*, void*, void*);   // 0x00000001451651C0
void* sub_0000000145165C10(void*, void*);   // 0x0000000145165C10
void sub_0000000145169580(void*);   // 0x0000000145169580
void sub_000000014516DEF0(void*, void*);   // 0x000000014516DEF0
void sub_000000014516DF30(void*, void*);   // 0x000000014516DF30
bool sub_000000014516EC50(Object_14516EC50*, void*, int);   // 0x000000014516EC50

// 0x0000000145171FB0
void sub_0000000145171FB0(Object_14516EC50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 480);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TCP Client bsSocketPacketReady");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (pArg1->n2B0)
    {
        void* pLocal2;
        int nLocal3;
        if ((nLocal3 = sub_0000000140346C70((char*)pArg3), (pLocal2 = sub_0000000140346D70(pArg3), sub_000000014516EC50(pArg1, pLocal2, nLocal3))))
            return;
        pArg1->Slot3(0, 0);
        return;
    }
    void* pLocal4 = &pArg1->n210;
    int nLocal5 = sub_0000000140346C70((char*)pArg3);
    void* pLocal6 = sub_0000000140346D70(pArg3);
    Object_145171FB0 tLocal7;
    sub_000000014516DEF0(pLocal4, sub_00000001451651C0(&tLocal7, &pLocal6, &nLocal5));
    sub_0000000145169580(&tLocal7);
    Object_145171FB0_1** pLocal8 = pArg1->p18;
    Object_145171FB0_2 tLocal9;
    Buffer tLocal10;
    void* pLocal11;
    unsigned char nLocal12;
    void* pLocal13 = (*pArg1->p18)->p08(pLocal8, (sub_00000001403353E0(&tLocal10, (void const*)"TcpClientImpl::bsSocketPacketReady", (unsigned long long)sub_0000000140335370(&nLocal12)), &tLocal10), (sub_0000000145161480(&tLocal9, *(void**)sub_0000000145165C10(&pLocal11, pArg1)), &tLocal9));
    FreeBuffer(tLocal10);
    sub_0000000140356920(&tLocal9);
    void* pLocal14 = &pArg1->n170;
    sub_000000014516DF30(pLocal14, &pLocal13);
}
