// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451E47C0;
struct Object_1451E47C0_1;
struct Object_1451E47C0_2;
struct Object_1451E47C0_3;
struct Object_1451EF690;
struct Object_1451E47C0_3
{
    char _unk0x00[0x10];
};
struct Object_1451E47C0_2
{
    char _unk0x00[0x38];
};
struct Object_1451E47C0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_1451E47C0
{
    char _unk0x00[0x50];
    unsigned short n50;                     // 0x50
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
void* sub_00000001451E9080(void*, void*, void*, void*);   // 0x00000001451E9080
void* sub_00000001451E9EA0(void*, void*, void*, void*);   // 0x00000001451E9EA0
void sub_00000001451EC830(void*);   // 0x00000001451EC830
void sub_00000001451ED080(void*);   // 0x00000001451ED080
void* sub_00000001451ED720(void*, void*);   // 0x00000001451ED720
void* sub_00000001451EDF00(void*, void*);   // 0x00000001451EDF00
bool sub_00000001451EE2C0(void*);   // 0x00000001451EE2C0
void* sub_00000001451EE340(void*);   // 0x00000001451EE340
void sub_00000001451EF690(Object_1451EF690*, void*, unsigned char);   // 0x00000001451EF690
void sub_00000001451F3670(void*, void*);   // 0x00000001451F3670

// 0x00000001451E47C0
void sub_00000001451E47C0(Object_1451E47C0_1* pArg1, void* pArg2, void* pArg3, Object_1451E47C0* pArg4, Object_1451EF690* pArg5)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 746);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"UPNP StartAnnounce - requestId: ");
        void* pLocal3 = pArg2;
        void* pLocal4 = sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal2, pLocal3), (void*)", programId: ");
        void* pLocal5 = pArg3;
        sub_00000001403BD1A0(pLocal4, pLocal5);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (!pArg4->n50)
        Trap();
    void* pLocal6 = &pArg1->n68;
    void* pLocal7 = sub_00000001451EDF00(pLocal6, &pArg2);
    if (sub_00000001451EE2C0(pLocal7))
    {
        void* pLocal8 = sub_00000001451EE340(pLocal7);
        sub_00000001451F3670(pLocal8, pArg4);
        sub_00000001451EF690(pArg5, pArg2, 1);
        return;
    }
    Object_1451E47C0_2 tLocal9;
    Object_1451E47C0_3 tLocal10;
    sub_00000001451ED720(pLocal7, sub_00000001451E9080(&tLocal10, &pArg3, pArg4, sub_00000001451E9EA0(&tLocal9, pArg5, &pArg2, pArg1)));
    sub_00000001451ED080(&tLocal10);
    sub_00000001451EC830(&tLocal9);
}
