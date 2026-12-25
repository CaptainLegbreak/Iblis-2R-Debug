// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451E4D90;
struct Object_1451E4D90
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x2];
    int n24;                                // 0x24
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451E3F00(void*, unsigned char);   // 0x00000001451E3F00
// iblis: differs the function keeps parameters of other sizes

// 0x00000001451E4D90
void sub_00000001451E4D90(Object_1451E4D90* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 722);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"UPNP ForceEnable");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    pArg1->n21 = 1;
    pArg1->n24 = 0;
    sub_00000001451E3F00(pArg1, 1);
}
