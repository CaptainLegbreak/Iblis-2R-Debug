// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451EC1E0;
struct Object_1451EF920;
struct Object_1451EC1E0
{
    char _unk0x00[0x10];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};
struct Object_1451EF920
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void* sub_0000000144A35950(void*, unsigned short);   // 0x0000000144A35950
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E7A50(int);   // 0x00000001451E7A50
void* sub_00000001451E94F0(void*, void*);   // 0x00000001451E94F0
void* sub_00000001451EAF30(void*, void*);   // 0x00000001451EAF30
void* sub_00000001451EB430(void*);   // 0x00000001451EB430
void sub_00000001451ED180(void*);   // 0x00000001451ED180
void* sub_00000001451ED8A0(void*, void*);   // 0x00000001451ED8A0
bool sub_00000001451EE290(void*);   // 0x00000001451EE290
void sub_00000001451EF920(Object_1451EF920*, unsigned char, int, short);   // 0x00000001451EF920
void sub_00000001451F1EC0(void*, int, int, int, int, void*, void*, unsigned short, void*, void*);   // 0x00000001451F1EC0
int sub_0000000145339660(void*, int, int, int, unsigned short, unsigned short, int, void*, void*);   // 0x0000000145339660

// 0x00000001451EC1E0
void* sub_00000001451EC1E0(Object_1451EF920* pArg1, unsigned short nArg2, void* pArg3)
{
    Object_1451EF920* pLocal1 = pArg1;
    sub_00000001451EAF30(pLocal1, pArg3);
    sub_00000001451EB430(&pArg1->n28);
    if (!sub_00000001451EE290(&pArg1->n00))
        Trap();
    void* pLocal2;
    int nLocal3 = sub_0000000145339660(&pLocal2, 0, 0, 48, nArg2, 0, 0xA8C0, (void*)sub_00000001451F1EC0, pArg1);
    if (nLocal3 != 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal4;
            sub_0000000145127D70(&tLocal4, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 247);
            void* pLocal5 = sub_00000001403BD1A0(&tLocal4.n68, (void*)"DNSServiceNATPortMappingCreate failed: ");
            void* pLocal6 = sub_00000001451E7A50(nLocal3);
            sub_000000014487F600(pLocal5, pLocal6);
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
        Object_1451EF920* pLocal7 = pArg1;
        sub_00000001451EF920(pLocal7, 0, 0, 0);
    }
    else
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            Object_145127D70 tLocal8;
            sub_0000000145127D70(&tLocal8, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 252);
            void* pLocal9 = sub_00000001403BD1A0(&tLocal8.n68, (void*)"UPNP Start port forwarding - port: ");
            void* pLocal10 = sub_00000001403BD1A0(sub_0000000144A35950(pLocal9, nArg2), (void*)", ret: ");
            sub_0000000140A1BFF0(pLocal10, nLocal3);
            sub_0000000145127F90((Object_145127F90*)(&tLocal8));
        }
        Object_1451EC1E0 tLocal11;
        sub_00000001451ED8A0(&pArg1->n28, sub_00000001451E94F0(&tLocal11, &pLocal2));
        sub_00000001451ED180(&tLocal11);
    }
    return pArg1;
}
