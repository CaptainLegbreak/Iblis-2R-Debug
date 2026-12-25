// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451F29F0;
struct Object_1451F29F0_1;
struct Object_145338BE0;
struct Object_1451F29F0_1
{
    char _unk0x00[0x18];
};
struct Object_1451F29F0
{
    char _unk0x00[0x50];
    unsigned short n50;                     // 0x50
    char _unk0x52[0x4E];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                      // 0xF0
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E7A50(int);   // 0x00000001451E7A50
void* sub_00000001451E94F0(void*, void*);   // 0x00000001451E94F0
void sub_00000001451ED180(void*);   // 0x00000001451ED180
void* sub_00000001451ED8A0(void*, void*);   // 0x00000001451ED8A0
void sub_00000001451F21D0(void*, int, int, int, void*, void*, void*, unsigned short, void*, void*, void*);   // 0x00000001451F21D0
int sub_0000000145338BE0(Object_145338BE0**, int, int, void*, unsigned short, unsigned short, void*, void*);   // 0x0000000145338BE0

// 0x00000001451F29F0
void sub_00000001451F29F0(Object_1451F29F0* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    sub_0000000140387B90((LootFilterString*)(&pArg1->nA0), pArg3);
    pArg1->n50 = nArg4;
    void* pLocal1 = nullptr;
    int nLocal2 = sub_0000000145338BE0((Object_145338BE0**)(&pLocal1), 0, 0, pArg2, 66, 1, (void*)sub_00000001451F21D0, pArg1);
    if (nLocal2 != 0)
        Trap();
    if (nLocal2 != 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal3;
            sub_0000000145127D70(&tLocal3, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 527);
            void* pLocal4 = sub_00000001403BD1A0(&tLocal3.n68, (void*)"DNSServiceQueryRecord failed: ");
            void* pLocal5 = sub_00000001451E7A50(nLocal2);
            sub_000000014487F600(pLocal4, pLocal5);
            sub_0000000145127F90((Object_145127F90*)(&tLocal3));
        }
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal6;
        sub_0000000145127D70(&tLocal6, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 531);
        void* pLocal7 = sub_00000001403BD1A0(sub_00000001403BD1A0(sub_00000001403BD1A0(&tLocal6.n68, (void*)"UPNP service discover QueryRecord start - fullname: "), pArg2), (void*)", ret: ");
        sub_0000000140A1BFF0(pLocal7, nLocal2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal6));
    }
    Object_1451F29F0_1 tLocal8;
    sub_00000001451ED8A0(&pArg1->nF0, sub_00000001451E94F0(&tLocal8, &pLocal1));
    sub_00000001451ED180(&tLocal8);
}
