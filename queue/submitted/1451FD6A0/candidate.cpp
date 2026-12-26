// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E16 : unsigned short {};
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451FD6A0;
struct Object_1451FD6A0_1;
struct Object_1451FD6A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1451FD6A0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Interface_1451FD6A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8(void*);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_0000000144AF4D60(void*, int);   // 0x0000000144AF4D60
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_00000001451FC510(void**);   // 0x00000001451FC510
bool sub_00000001451FC550(void*);   // 0x00000001451FC550
bool sub_00000001451FC590(void*);   // 0x00000001451FC590
void* sub_00000001451FC9A0(void*);   // 0x00000001451FC9A0

// 0x00000001451FD6A0
bool sub_00000001451FD6A0(Object_1451FD6A0* pArg1)
{
    if (!pArg1->n00 || sub_00000001451FC590(&pArg1->n18) || sub_00000001451FC510((void**)(&pArg1->n08)) || sub_00000001451FC550(&pArg1->n10))
    {
        if (true)
        {
            Trap();
        }
        return false;
    }
    void* pLocal1 = sub_00000001451FC9A0(&pArg1->n18);
    unsigned short nLocal3;
    int nLocal2 = ((Interface_1451FD6A0*)pLocal1)->vf8(&nLocal3);
    if (nLocal2 < 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451FD6A0_1 tLocal4;
            sub_0000000145127D70((Object_145127D70*)(&tLocal4), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 518);
            void* pLocal5 = sub_00000001403BD1A0(&tLocal4.n68, (void*)"Failed to get firewall enabled status: ");
            sub_0000000144AF4D60(pLocal5, nLocal2);
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
        return false;
    }
    return *(E16*)&nLocal3 != E16() ? true : false;
}
