// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_14146C140;
struct Object_14146B890;
struct Object_14146B890_1;
struct Object_14146B890_2;
struct Object_14146B890_3;
struct Object_14146B890_4;
struct Object_14146B890
{
};
struct Object_14146B890_1
{
};
struct Object_14146B890_2
{
    char _unk0x00[0x7A1];
    unsigned char n7A1;                 // 0x7A1
    unsigned char n7A2;                 // 0x7A2
};
struct Object_14146B890_3
{
    float f00;                          // 0x00
};
struct Object_14146B890_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern int g_0000000149A06D00;   // 0x0000000149A06D00
extern char g_0000000149A06D08[];   // 0x0000000149A06D08
extern char g_0000000149A06D10[];   // 0x0000000149A06D10
extern char g_000000014AAD6098[];   // 0x000000014AAD6098
extern char g_000000014AAD60C8[];   // 0x000000014AAD60C8
extern unsigned char g_000000014AAD60F8;   // 0x000000014AAD60F8
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014146BCB0(void*, void*, unsigned char);   // 0x000000014146BCB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014146BF60(void*, void*, unsigned char);   // 0x000000014146BF60
void sub_000000014146C140(Object_14146C140*, unsigned char*, unsigned char);   // 0x000000014146C140
int sub_0000000141472D90(void*);   // 0x0000000141472D90
void sub_00000001414730A0(void*, void*);   // 0x00000001414730A0
void sub_0000000141473120(void*, void*);   // 0x0000000141473120
void sub_0000000141476B50(void*);   // 0x0000000141476B50
void sub_0000000141476BD0(void*);   // 0x0000000141476BD0
void sub_000000014147C6C0(void*);   // 0x000000014147C6C0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void* sub_000000014298EBD0();   // 0x000000014298EBD0
void sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570

// 0x000000014146B890
void sub_000000014146B890(Object_14146B890_2* pArg1)
{
    if (sub_0000000142959C00_CollapsingHeader("Weather", 0))
    {
        sub_00000001429968F0(16.0f);
        Object_14146B890 tLocal2 = {};
        unsigned short nLocal1;
        sub_00000001414730A0(&nLocal1, &tLocal2);
        if (sub_0000000142959C00_CollapsingHeader("Splash and Bubble", 0))
        {
            sub_00000001429968F0(16.0f);
            Object_14146B890_1 tLocal4 = {};
            unsigned short nLocal3;
            sub_0000000141473120(&nLocal3, &tLocal4);
            if (sub_000000014294F280((void*)"Enable HD Debug Draw", (bool*)(&pArg1->n7A2)))
            {
                sub_000000014147C6C0(g_000000014AAD6098);
                sub_000000014147C6C0(g_000000014AAD60C8);
            }
            sub_0000000141476BD0(&nLocal3);
        }
        unsigned char nLocal5 = (unsigned char)sub_000000014294F280((void*)"Enable Override", (bool*)(&pArg1->n7A1));
        if (nLocal5)
        {
            *(long long*)g_0000000149A06D08 = *(long long*)&g_0000000149A06D00;
        }
        if (!pArg1->n7A1)
        {
            sub_00000001429A54E0(4, 1);
            sub_0000000142995E90(0, ((Object_14146B890_3*)sub_000000014298EBD0())->f00 * 0.5f);
        }
        Object_14146B890_4* pLocal6 = pArg1->n7A1 ? (Object_14146B890_4*)g_0000000149A06D08 : (Object_14146B890_4*)(&g_0000000149A06D00);
        unsigned char nLocal7 = 0;
        if (sub_0000000142950570((void*)"Effect", (void*)((long long*)g_0000000149A06D10)[pLocal6->n00 + 1], 0))
        {
            int nLocal8 = 0;
            for (; nLocal8 < sub_0000000141472D90(g_0000000149A06D10); ++nLocal8)
            {
                void* pLocal10;
                void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f);
                void* pLocal11 = (void*)((long long*)g_0000000149A06D10)[nLocal8];
                if (sub_0000000142959ED0((char const*)pLocal11, 0, 0, *(ImVec2 const*)pLocal9))
                {
                    nLocal7 = 1;
                    pLocal6->n00 = nLocal8 - 1;
                }
            }
            sub_0000000142951060();
        }
        unsigned char nLocal12 = (unsigned char)sub_0000000142952520((void*)"Intensity", &pLocal6->n04, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        if (nLocal5 || nLocal7)
        {
            unsigned char nLocal13 = 1;
            sub_000000014146C140((Object_14146C140*)pArg1, &nLocal13, 1);
            sub_000000014146BCB0(pArg1, pLocal6, 1);
            g_000000014AAD60F8 = 1;
        }
        else
        {
            if (nLocal12 || g_000000014AAD60F8)
            {
                sub_000000014146BF60(pArg1, pLocal6, 1);
                g_000000014AAD60F8 = 0;
            }
        }
        if (!pArg1->n7A1)
        {
            sub_00000001429A5570();
            sub_0000000142996030(1);
        }
        sub_0000000141476B50(&nLocal1);
    }
}
