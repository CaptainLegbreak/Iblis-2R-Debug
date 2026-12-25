// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA21B0;
struct Object_142DA21B0_1;
struct Object_142DA21B0_2;
struct Object_142DA21B0_3;
struct Object_142DA21B0_4;
struct sub_000000014B021BE0_Static;
struct Object_142DA21B0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA21B0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA21B0_2
{
    char _unk0x00[0x32240];
    unsigned char n32240;                   // 0x32240
};
struct Object_142DA21B0_1
{
    float f00;                              // 0x00
    int _unk0x04;
};
struct Object_142DA21B0
{
    char _unk0x00;
};
struct sub_000000014B021BE0_Static
{
    sub_000000014B021BE0_Static();   // 0x0000000140571D30
    ~sub_000000014B021BE0_Static();   // 0x00000001405723A0
    void* _unk0x00[12];
};

extern char g_0000000149A65EA0[];   // 0x0000000149A65EA0
extern char g_0000000149A65EA1[];   // 0x0000000149A65EA1
extern char g_0000000149A65EA4[];   // 0x0000000149A65EA4
extern char g_0000000149A65EB0[];   // 0x0000000149A65EB0
extern char g_0000000149A65EBC[];   // 0x0000000149A65EBC
extern char g_0000000149A65EBD[];   // 0x0000000149A65EBD
extern char g_0000000149A65EC0[];   // 0x0000000149A65EC0
extern char g_0000000149A65ECC[];   // 0x0000000149A65ECC
extern char g_000000014B020DC8[];   // 0x000000014B020DC8
extern unsigned char g_000000014B020DCC;   // 0x000000014B020DCC
void* sub_000000014108F450(void*, void*, unsigned char);   // 0x000000014108F450
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void* sub_000000014298EBD0();   // 0x000000014298EBD0
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570
void* sub_0000000142DCCBA0(void*, void*);   // 0x0000000142DCCBA0
void sub_0000000142DCE220(void*, unsigned char);   // 0x0000000142DCE220
void sub_0000000142DE2430(void*);   // 0x0000000142DE2430
float sub_0000000142E04D40(void*);   // 0x0000000142E04D40
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x0000000142DA21B0
void sub_0000000142DA21B0(Object_142DA21B0_2* pArg1)
{
    if (sub_0000000142959C00((char const*)"Popcorn", 0))
    {
        sub_00000001429968F0(16.0f);
        Object_142DA21B0 tLocal1 = {};
        short nLocal2;
        sub_0000000142DCCBA0(&nLocal2, &tLocal1);
        sub_000000014294F280((void*)"Override LOD", (bool*)(&g_000000014B020DCC));
        if (g_000000014B020DCC)
            sub_0000000142952520((void*)"LOD Level", g_000000014B020DC8, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        else
        {
            sub_00000001429A54E0(4, 1);
            sub_0000000142995E90(0, *(float*)sub_000000014298EBD0() * 0.5f);
            Object_142DA21B0_1 tLocal3;
            tLocal3.f00 = sub_0000000142E04D40(g_000000014B020DC8);
            sub_0000000142952520((void*)"LOD Level", &tLocal3, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
            sub_00000001429A5570();
            sub_0000000142996030(1);
        }
        sub_000000014294E2A0((void*)"Culling", nullptr);
        sub_00000001429968F0(1e+01f);
        sub_000000014294E2A0((void*)"Early", nullptr);
        sub_00000001429968F0(1e+01f);
        sub_000000014294F280((void*)"Enable##Early", (bool*)g_0000000149A65EA0);
        sub_000000014294F280((void*)"Draw Bounds##Early", (bool*)g_0000000149A65EA1);
        sub_0000000142954600((void*)"Pass Color##Early", g_0000000149A65EA4, 32);
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142954600((void*)"Fail Color##Early", g_0000000149A65EB0, 32);
        sub_00000001429969A0(1e+01f);
        sub_000000014294E2A0((void*)"Late", nullptr);
        sub_00000001429968F0(1e+01f);
        sub_000000014294F280((void*)"Enable##Late", (bool*)g_0000000149A65EBC);
        sub_000000014294F280((void*)"Draw Bounds##Late", (bool*)g_0000000149A65EBD);
        sub_0000000142954600((void*)"Pass Color##Late", g_0000000149A65EC0, 32);
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142954600((void*)"Fail Color##Late", g_0000000149A65ECC, 32);
        sub_00000001429969A0(1e+01f);
        sub_00000001429969A0(1e+01f);
        sub_000000014294F280((void*)"Draw Geometry", (bool*)(&pArg1->n32240));
        void* pLocal4 = sub_00000001416F7360(GetInstance());
        static sub_000000014B021BE0_Static s_t14B021BE0;
        sub_00000001439BA440(&s_t14B021BE0, 1);
        Object_142DA21B0_3 tLocal5 = {};
        Object_142DA21B0_4 tLocal6 = {};
        void* pLocal7;
        void* pLocal8 = sub_000000014108F450(pLocal4, &pLocal7, tLocal5.n00);
        unsigned char nLocal9 = tLocal6.n00;
        sub_0000000142DCE220(pLocal8, nLocal9);
        sub_0000000142DE2430(&nLocal2);
    }
}
