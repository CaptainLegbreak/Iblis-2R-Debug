// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1452E6800;
struct Object_1452E7E00;
struct Object_1452E7E00
{
    char _unk0x00[0x8];
    Object_1452E6800* p08;                  // 0x08
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001452E6800(Object_1452E6800*, unsigned short);   // 0x00000001452E6800

// 0x00000001452E7E00
void sub_00000001452E7E00(Object_1452E7E00* pArg1, void* pArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_udp_rpc.cpp", 57);
        sub_00000001403BD140(sub_00000001403BD1A0(&tLocal1.n68, (void*)"UDP Rpc bind error: "), pArg2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Object_1452E6800* pLocal2 = pArg1->p08;
    sub_00000001452E6800(pLocal2, 0);
}
