// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451EF920;
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void* sub_0000000144A35950(void*, unsigned short);   // 0x0000000144A35950
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E7A70(int);   // 0x00000001451E7A70
void sub_00000001451EF920(Object_1451EF920*, unsigned char, int, short);   // 0x00000001451EF920

// 0x00000001451F1EC0
void sub_00000001451F1EC0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, unsigned short nArg8, void* pArg9, Object_1451EF920* pArg10)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 278);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"UPNP port forwarding create - extern port: ");
        void* pLocal3 = sub_00000001403BD1A0(sub_0000000144A35950(pLocal2, nArg8), (void*)", extern address: ");
        void* pLocal4 = sub_00000001451E7A70(nArg5);
        void* pLocal5 = sub_00000001403BD1A0(sub_000000014487F600(pLocal3, pLocal4), (void*)", ret: ");
        sub_0000000140A1BFF0(pLocal5, nArg4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    bool bLocal6 = nArg4 == 0 && nArg5 != 0 && nArg8;
    Object_1451EF920* pLocal7 = pArg10;
    sub_00000001451EF920(pLocal7, bLocal6, nArg5, nArg8);
}
