// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451E3890_1;
struct Object_145338DC0;
struct Object_1451F2370;
struct Object_1451F2370_1;
struct Object_1451F2370_2;
struct Object_1451F2370_3;
struct Object_1451F2370
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
    unsigned char nE0;                  // 0xE0
};
struct Object_1451F2370_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1451F2370_2
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1451F2370_3
{
    void* _unk0x00[3];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* c_str(void*);   // 0x000000014033DC20
struct Left_1451F2370_1403BD140 { void* p; };
struct Right_1451F2370_1403BD140 { void* p; };
void* operator<<(Left_1451F2370_1403BD140&, Right_1451F2370_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451E3890(Object_1451E3890_1*, void*, void*);   // 0x00000001451E3890
void* sub_00000001451E7A50(int);   // 0x00000001451E7A50
void* sub_00000001451E94F0(void*, void*);   // 0x00000001451E94F0
void sub_00000001451ED180(void*);   // 0x00000001451ED180
void* sub_00000001451ED8A0(void*, void*);   // 0x00000001451ED8A0
void sub_00000001451F11F0(void*, int, int, int, void*, void*, void*, void*);   // 0x00000001451F11F0
int sub_0000000145338DC0(Object_145338DC0**, int, int, int, void*, void*, void*);   // 0x0000000145338DC0

// 0x00000001451F2370
void sub_00000001451F2370(Object_1451F2370* pArg1, unsigned short nArg2, void* pArg3)
{
    sub_00000001451E3890((Object_1451E3890_1*)pArg1, pArg3, (void*)(unsigned long long)(unsigned int)nArg2);
    void* pLocal1 = 0;
    int nLocal2 = sub_0000000145338DC0((Object_145338DC0**)(&pLocal1), 0, 0, 1, c_str(&pArg1->nA0), (void*)sub_00000001451F11F0, pArg1);
    if (nLocal2)
    {
        Trap();
    }
    if (nLocal2)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451F2370_1 tLocal3;
            sub_0000000145127D70((Object_145127D70*)(&tLocal3), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 487);
            void* pLocal4 = sub_00000001403BD1A0(&tLocal3.n68, (void*)"DNSServiceGetAddrInfo failed: ");
            void* pLocal5 = sub_00000001451E7A50(nLocal2);
            sub_000000014487F600(pLocal4, pLocal5);
            sub_0000000145127F90((Object_145127F90*)(&tLocal3));
        }
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_1451F2370_2 tLocal6;
        sub_0000000145127D70((Object_145127D70*)(&tLocal6), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 491);
        void* pLocal7 = sub_00000001403BD1A0((*(Left_1451F2370_1403BD140*)(sub_00000001403BD1A0(&tLocal6.n68, (void*)"UPNP service discover GetAddrInfo start - hostname: ")) << *(Right_1451F2370_1403BD140*)(&pArg1->nA0)), (void*)", ret: ");
        sub_0000000140A1BFF0(pLocal7, nLocal2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal6));
    }
    Object_1451F2370_3 tLocal8;
    sub_00000001451ED8A0(&pArg1->nE0, sub_00000001451E94F0(&tLocal8, &pLocal1));
    sub_00000001451ED180(&tLocal8);
}
