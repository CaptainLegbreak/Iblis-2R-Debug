// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451F29F0(void*, void*, void*, unsigned short);   // 0x00000001451F29F0

// 0x00000001451F2850
void sub_00000001451F2850(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, unsigned short nArg7, void* pArg8, void* pArg9, void* pArg10)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 547);
        void* pLocal2 = sub_00000001403BD1A0(sub_00000001403BD1A0(sub_00000001403BD1A0(&tLocal1.n68, (void*)"UPNP service discover ServiceResolve callback - fullname: "), pArg5), (void*)", ret: ");
        sub_0000000140A1BFF0(pLocal2, nArg4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    bool bLocal3 = nArg4 == 0;
    if (!bLocal3)
        Trap();
    sub_00000001451F29F0(pArg10, pArg5, pArg6, nArg7);
}
