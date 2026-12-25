// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14517EE40)(void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14517EE40;
struct Object_14517EE40_1;
struct Object_14517F330;
struct Object_14517EE40_1
{
    char _unk0x00[0x40];
    Fn_14517EE40 p40;                       // 0x40
};
struct Object_14517EE40
{
    Object_14517EE40_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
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
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_000000014517BF70(void*);   // 0x000000014517BF70
bool sub_000000014517F330(Object_14517F330*, void*, void*);   // 0x000000014517F330

// 0x000000014517EE40
int sub_000000014517EE40(Object_14517EE40* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 392);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"TLS Events OnData(");
        sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal2, pArg3), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    int nLocal3 = 0;
    Object_14517F330* pLocal4 = (Object_14517F330*)sub_000000014517BF70(&pArg1->n08);
    if (!sub_000000014517F330(pLocal4, pArg2, pArg3))
    {
        Fn_14517EE40 pLocal5 = pArg1->p00->p40;
        Buffer tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)"Tls failed", (unsigned long long)sub_0000000140335370(&nLocal7));
        pLocal5(pArg1, &tLocal6);
        FreeBuffer(tLocal6);
        nLocal3 = 1;
    }
    return nLocal3;
}
