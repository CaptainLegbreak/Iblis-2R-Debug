// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451FCDF0)(void*, void*);
typedef int (*Fn_1451FCDF0_1)(void*, void*);
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451FCDF0;
struct Object_1451FCDF0_1;
struct Object_1451FCDF0_2;
struct Object_1451FCDF0_3;
struct Object_1451FCDF0_3
{
    char _unk0x00[0x40];
    Fn_1451FCDF0_1 p40;                     // 0x40
};
struct Object_1451FCDF0_2
{
    char _unk0x00[0x40];
    Fn_1451FCDF0 p40;                       // 0x40
};
struct Object_1451FCDF0_1
{
    char _unk0x00[0x50];
    Fn_1451FCDF0 p50;                       // 0x50
};
struct Object_1451FCDF0
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014939F530[];   // 0x000000014939F530
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451F9DC0(void*);   // 0x00000001451F9DC0
void* sub_00000001451FB1E0(void*);   // 0x00000001451FB1E0
void sub_00000001451FBEC0(void*);   // 0x00000001451FBEC0
void* sub_00000001451FC670(void*);   // 0x00000001451FC670
void* sub_00000001451FC700(void*);   // 0x00000001451FC700
void* sub_00000001451FC7A0(void*);   // 0x00000001451FC7A0
void* sub_00000001451FC820(void*);   // 0x00000001451FC820
int sub_00000001451FD540(void*, void*, void*, int);   // 0x00000001451FD540
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451FCDF0
int sub_00000001451FCDF0(Object_1451FCDF0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001451FB1E0(&pLocal1);
    *pArg1->p00 = sub_00000001451FD540(&pLocal1, g_000000014939F530, nullptr, 1);
    if (*pArg1->p00 < 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal2;
            sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 444);
            void* pLocal3 = sub_00000001403BD1A0(&tLocal2.n68, (void*)"Failed get INetFwAuthorizedApplication interface: ");
            void* pLocal4 = sub_00000001451F9DC0((void*)(long long)*pArg1->p00);
            sub_000000014487F600(pLocal3, pLocal4);
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
        int nLocal5 = *pArg1->p00;
        sub_00000001451FBEC0(&pLocal1);
        return nLocal5;
    }
    Object_1451FCDF0_1** pLocal6 = (Object_1451FCDF0_1**)sub_00000001451FC7A0(&pLocal1);
    Fn_1451FCDF0 pLocal7 = (*pLocal6)->p50;
    void* pLocal8 = sub_00000001451FC700(pArg3);
    pLocal7(pLocal6, pLocal8);
    Object_1451FCDF0_2** pLocal9 = (Object_1451FCDF0_2**)sub_00000001451FC7A0(&pLocal1);
    Fn_1451FCDF0 pLocal10 = (*pLocal9)->p40;
    void* pLocal11 = sub_00000001451FC700(pArg2);
    pLocal10(pLocal9, pLocal11);
    Object_1451FCDF0_3** pLocal12 = (Object_1451FCDF0_3**)sub_00000001451FC820(pArg1->p08);
    Fn_1451FCDF0_1 pLocal13 = (*pLocal12)->p40;
    void* pLocal14 = sub_00000001451FC670(&pLocal1);
    int nLocal15 = pLocal13(pLocal12, pLocal14);
    sub_00000001451FBEC0(&pLocal1);
    return nLocal15;
}
