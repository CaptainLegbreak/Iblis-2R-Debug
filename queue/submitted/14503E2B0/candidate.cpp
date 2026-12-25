// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14503E2B0)(void*, void*);
struct Object_14503E2B0;
struct Object_14503E2B0_1;
struct Object_14503E2B0_2;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14503E2B0_2
{
    char _unk0x00[0x30];
};
struct Object_14503E2B0_1
{
    char _unk0x00[0x8];
    Fn_14503E2B0 p08;                       // 0x08
};
struct Object_14503E2B0
{
    Object_14503E2B0_1* p00;                // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x4F];
    long long nB0;                          // 0xB0
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_0000000142A4AD60(void*);   // 0x0000000142A4AD60
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_000000014503F980(void*, void*);   // 0x000000014503F980
void* sub_00000001450411F0(void*, void*);   // 0x00000001450411F0
void* sub_00000001450421C0(void*, double);   // 0x00000001450421C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014503E2B0
void sub_000000014503E2B0(Object_14503E2B0* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 3 && sub_00000001451276A0(3))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 109);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"Initialization complete in ");
        double dLocal3 = (double)((long long)sub_0000000145039BB0() - pArg1->nB0) / 1000000.0;
        sub_00000001403BD1A0(sub_00000001450421C0(pLocal2, dLocal3), (void*)" seconds");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Fn_14503E2B0 pLocal4 = pArg1->p00->p08;
    Object_14503E2B0_2 tLocal5;
    Object_14503E2B0_2* pLocal6 = &tLocal5;
    void* pLocal7;
    void* pLocal8 = sub_000000014503F980(pLocal6, *(void**)sub_00000001450411F0(&pLocal7, pArg1));
    pLocal4(pArg1, pLocal8);
    sub_0000000142A4AD60(&pArg1->n60);
}
