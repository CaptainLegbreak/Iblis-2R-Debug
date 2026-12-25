// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451E4AD0;
struct Object_1451E4AD0_1;
struct Object_1451E4AD0_2;
struct Object_1451E4AD0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1451E4AD0_1
{
    char _unk0x00[0x10];
};
struct Object_1451E4AD0
{
    char _unk0x00[0x30];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E91C0(void*, void*, void*);   // 0x00000001451E91C0
void* sub_00000001451E9C50(void*, void*, void*);   // 0x00000001451E9C50
void sub_00000001451EC800(void*);   // 0x00000001451EC800
void sub_00000001451ED0C0(void*);   // 0x00000001451ED0C0
void* sub_00000001451ED780(void*, void*);   // 0x00000001451ED780
void* sub_00000001451EE060(void*, void*);   // 0x00000001451EE060
bool sub_00000001451EE260(void*);   // 0x00000001451EE260

// 0x00000001451E4AD0
void sub_00000001451E4AD0(Object_1451E4AD0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 780);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"UPNP StartDiscovery - requestId: ");
        void* pLocal3 = pArg2;
        void* pLocal4 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal2, pLocal3), (void*)", programId: ");
        void* pLocal5 = pArg3;
        sub_00000001403BD1A0(pLocal4, pLocal5);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (!sub_00000001451EE260(pArg4))
        Trap();
    Object_1451E4AD0 tLocal6;
    Object_1451E4AD0_1 tLocal7;
    void* pLocal8 = sub_00000001451E91C0(&tLocal7, &pArg3, sub_00000001451E9C50(&tLocal6, pArg4, &pArg2));
    void* pLocal9 = &pArg1->n48;
    sub_00000001451ED780(sub_00000001451EE060(pLocal9, &pArg2), pLocal8);
    sub_00000001451ED0C0(&tLocal7);
    sub_00000001451EC800(&tLocal6);
}
