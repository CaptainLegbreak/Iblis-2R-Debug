// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451D75C0)(void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451D75C0;
struct Object_1451D75C0_1;
struct Object_1451D75C0_1
{
    char _unk0x00[0x38];
    Fn_1451D75C0 p38;                       // 0x38
    Fn_1451D75C0 p40;                       // 0x40
};
struct Object_1451D75C0
{
    char _unk0x00[0x10];
    Object_1451D75C0_1** p10;               // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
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
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_0000000145106F00(void*, void*, int);   // 0x0000000145106F00
void* sub_000000014511D670(void*);   // 0x000000014511D670
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_00000001452F62A0(void*, unsigned char);   // 0x00000001452F62A0

// 0x00000001451D75C0
void sub_00000001451D75C0(Object_1451D75C0* pArg1)
{
    void* pLocal1 = &pArg1->n60;
    if (!sub_0000000145106F00(pLocal1, sub_000000014511D670(&pArg1->n40), 0x2001))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal2;
            sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\request_tracker.cpp", 78);
            void* pLocal3 = sub_00000001403BD1A0(&tLocal2.n68, (void*)"Failed to compile bread crumb filter: [");
            void* pLocal4 = sub_000000014511D670(&pArg1->n40);
            sub_00000001403BD1A0(sub_00000001403BD140(pLocal3, pLocal4), (void*)"]");
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
    }
    else
    {
        void* pLocal5 = &pArg1->n60;
        sub_00000001452F62A0(pLocal5, 1);
    }
    if (*(unsigned char*)sub_000000014511DF30(&pArg1->n50))
    {
        Object_1451D75C0_1** pLocal6 = pArg1->p10;
        Fn_1451D75C0 pLocal7 = (*pArg1->p10)->p38;
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)"Stats.Rpc", (unsigned long long)sub_0000000140335370(&nLocal9));
        pLocal7(pLocal6, &tLocal8);
        FreeBuffer(tLocal8);
        return;
    }
    Object_1451D75C0_1** pLocal10 = pArg1->p10;
    Fn_1451D75C0 pLocal11 = (*pArg1->p10)->p40;
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)"Stats.Rpc", (unsigned long long)sub_0000000140335370(&nLocal13));
    pLocal11(pLocal10, &tLocal12);
    FreeBuffer(tLocal12);
}
