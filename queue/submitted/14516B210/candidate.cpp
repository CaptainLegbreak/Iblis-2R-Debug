// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_14516B210;
struct Object_14516B210_1;
struct Object_14516B210_2;
struct Object_14516D1A0_2;
struct Object_14516EC50;
struct Object_14516B210_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14516B210_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14516B210
{
    void* _unk0x00[2];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};
struct Object_14516EC50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x160];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x9F];
    unsigned char n210;                     // 0x210
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451678D0(void*);   // 0x00000001451678D0
void sub_0000000145169580(void*);   // 0x0000000145169580
void* sub_000000014516A150(void*);   // 0x000000014516A150
void sub_000000014516C7B0(void*);   // 0x000000014516C7B0
void sub_000000014516C800(void*);   // 0x000000014516C800
bool sub_000000014516D1A0(Object_14516D1A0_2*, void*);   // 0x000000014516D1A0
void sub_000000014516D700(void*);   // 0x000000014516D700
bool sub_000000014516E570(void*);   // 0x000000014516E570
bool sub_000000014516EC50(Object_14516EC50*, void*, int);   // 0x000000014516EC50
void sub_00000001451755D0(void*);   // 0x00000001451755D0

// 0x000000014516B210
void sub_000000014516B210(Object_14516EC50** pArg1)
{
    if (sub_000000014516E570(&(*pArg1)->n210) || !(*pArg1)->p08)
        return;
    Object_14516EC50* pLocal1 = *pArg1;
    Object_14516B210 tLocal2;
    sub_00000001451678D0(&tLocal2);
    do
    {
        Object_14516D1A0_2* pLocal3 = (Object_14516D1A0_2*)(&(*pArg1)->n210);
        if (sub_000000014516D1A0(pLocal3, &tLocal2))
        {
            void* pLocal4;
            int nLocal5;
            if (!(nLocal5 = (int)sub_0000000140348280(&((Object_14516B210_2*)sub_000000014516A150(&tLocal2))->n10), (pLocal4 = sub_0000000140347B60(&((Object_14516B210_1*)sub_000000014516A150(&tLocal2))->n10), sub_000000014516EC50(pLocal1, pLocal4, nLocal5))))
            {
                sub_000000014516D700(*pArg1);
                break;
            }
        }
        else if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal6;
            sub_0000000145127D70(&tLocal6, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 519);
            sub_00000001403BD1A0(&tLocal6.n68, (void*)"Unable to dequeue pending read. This will be dropped.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal6));
        }
        sub_00000001451755D0(&tLocal2);
    } while (!sub_000000014516E570(&(*pArg1)->n210));
    sub_000000014516C7B0(&(*pArg1)->n210);
    sub_000000014516C800(&pLocal1->n170);
    sub_0000000145169580(&tLocal2);
}
