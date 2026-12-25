// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14294EE90_1;
struct Object_142EF9930;
struct Object_142F16760;
struct Object_142F167B0;
struct Object_142F16800;
struct Object_1430E0630;
struct Object_143092110;
struct Object_143092110_1;
struct Object_143092110_2;
struct Object_143092110_3;
struct Object_143092110_4;
struct Object_143092110_5;
struct Object_143092110
{
    char _unk0x00[0x3B0];
    unsigned char n3B0;                 // 0x3B0
    char _unk0x3B1[0x17];
    void* p3C8;                         // 0x3C8
    void* p3D0;                         // 0x3D0
    int n3D8;                           // 0x3D8
    int n3DC;                           // 0x3DC
    unsigned char n3E0;                 // 0x3E0
    char _unk0x3E1[0x27];
    unsigned char n408;                 // 0x408
    char _unk0x409[0x3];
    int n40C;                           // 0x40C
    unsigned char n410;                 // 0x410
    unsigned char n411;                 // 0x411
    char _unk0x412[0xE];
    int n420;                           // 0x420
    int n424;                           // 0x424
    int n428;                           // 0x428
    unsigned char n42C;                 // 0x42C
    char _unk0x42D[0x3];
    unsigned char n430;                 // 0x430
};
struct Object_143092110_1
{
    long long _unk0x00[12];
};
struct Object_143092110_2
{
    long long _unk0x00[5];
};
struct Object_143092110_3
{
    void* _unk0x00[2];
};
struct Object_143092110_4
{
    void* _unk0x00[2];
};
struct Object_143092110_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
};

extern char g_0000000147C7B46E[];   // 0x0000000147C7B46E
extern char g_0000000147C7B46F[];   // 0x0000000147C7B46F
extern char g_0000000147C7B582[];   // 0x0000000147C7B582
extern char g_0000000147C7B583[];   // 0x0000000147C7B583
extern char g_0000000147C7B589[];   // 0x0000000147C7B589
extern char g_0000000147C7B58A[];   // 0x0000000147C7B58A
extern char g_0000000147C7B58B[];   // 0x0000000147C7B58B
extern char g_0000000147C7B58F[];   // 0x0000000147C7B58F
extern char g_0000000147C7B662[];   // 0x0000000147C7B662
extern char g_0000000147C7B663[];   // 0x0000000147C7B663
extern char g_0000000147C7B66A[];   // 0x0000000147C7B66A
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014294EE90(void*, void*, void*, void*, void*, Object_14294EE90_1*);   // 0x000000014294EE90
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142954640(void*, void*, int);   // 0x0000000142954640
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_0000000142F16760(Object_142F16760*);   // 0x0000000142F16760
void sub_0000000142F167B0(Object_142F167B0*);   // 0x0000000142F167B0
void sub_0000000142F16800(Object_142F16800*);   // 0x0000000142F16800
void sub_00000001430DFC30(Object_1430E0630*, Object_142EF9930**);   // 0x00000001430DFC30

// 0x0000000143092110
void sub_0000000143092110(Object_143092110* pArg1, void* pArg2)
{
    if (pArg1->n408)
    {
        if (pArg1->n410)
        {
            pArg1->n428 = pArg1->n424 * 3 + pArg1->n40C;
        }
        else
        {
            if (pArg1->n411)
            {
                pArg1->n428 = pArg1->n420 * 21 + pArg1->n424;
            }
            else
            {
                pArg1->n428 = pArg1->n424;
            }
        }
        Object_143092110_5* pLocal1 = (Object_143092110_5*)((Object_143092110_1*)pArg1->p3D0 + pArg1->n428);
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n3B0);
        sub_00000001430DFC30((Object_1430E0630*)pLocal2, (Object_142EF9930**)pArg2);
        Object_143092110_2 tLocal3;
        InlineString16(&tLocal3);
        sub_00000001404109E0(&tLocal3, (void*)"LUT View - %s", c_str(&pArg1->n3E0));
        if (sub_0000000142991060(c_str(&tLocal3), &pArg1->n408, 0x400) && pArg1->p3D0)
        {
            sub_000000014295B1F0();
            if (sub_000000014295B8D0((void*)"File", 1))
            {
                if (sub_000000014295B8D0((void*)"Open", 1))
                {
                    if (sub_000000014295C620((void*)"Global Transforms", 0, 0, 1))
                    {
                        sub_0000000142F16760((Object_142F16760*)sub_0000000142B78350());
                    }
                    if (sub_000000014295C620((void*)"Random Transforms", 0, 0, 1))
                    {
                        sub_0000000142F167B0((Object_142F167B0*)sub_0000000142B78350());
                    }
                    if (sub_000000014295C620((void*)"Item Transforms", 0, 0, 1))
                    {
                        sub_0000000142F16800((Object_142F16800*)sub_0000000142B78350());
                    }
                    sub_000000014295C580();
                }
                sub_000000014295C580();
            }
            sub_000000014295B400();
            sub_000000014294F280((void*)"LUT Only", (bool*)(&pArg1->n42C));
            sub_00000001429513A0((void*)"Intensity", &pArg1->n430, 1.0f, 0.0f, 200.0f, (void*)"%.3f", 1.0f);
            if (pArg1->p3C8)
            {
                Object_143092110_3 tLocal5;
                void* pLocal4 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal5), 0.0f, 0.0f, 0.0f, 0.0f);
                Object_143092110_4 tLocal7;
                void* pLocal6 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal7), 1.0f, 1.0f, 1.0f, 1.0f);
                void* pLocal9;
                void* pLocal8 = sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 1.0f, 1.0f);
                void* pLocal11;
                void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f);
                void* pLocal12;
                sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 512.0f, 512.0f);
                void* pLocal13 = pArg1->p3C8;
                sub_000000014294EE90(pLocal13, &pLocal12, pLocal10, pLocal8, pLocal6, (Object_14294EE90_1*)pLocal4);
            }
            int nLocal14 = pArg1->n3D8 - 1;
            if (!pArg1->n42C)
            {
                if (pArg1->n410)
                {
                    sub_0000000142952790((void*)"Variant Layer", &pArg1->n40C, 0, 2, (void*)"%d");
                    nLocal14 = 7;
                }
                if (pArg1->n411)
                {
                    void* aLocal15[] = { (void*)"grey", (void*)"grey2", (void*)"gold", (void*)"brown", (void*)"greybrown", (void*)"invgrey", (void*)"invgrey2", (void*)"invgreybrown" };
                    if (sub_0000000142950570((void*)"Class", aLocal15[pArg1->n420 - 1], 0))
                    {
                        bool nLocal16 = 0;
                        unsigned int nLocal17 = 0;
                        for (; nLocal17 < 8; ++nLocal17)
                        {
                            void* pLocal19;
                            void* pLocal18 = sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, 0.0f);
                            void* pLocal20 = aLocal15[nLocal17];
                            if (sub_000000014295A710((char const*)pLocal20, &nLocal16, 0, *(ImVec2 const*)pLocal18))
                            {
                                pArg1->n420 = nLocal17 + 1;
                            }
                        }
                        sub_0000000142951060();
                    }
                    void* aLocal21[] = { (void*)"whit", (void*)"lgry", (void*)"dgry", (void*)"blac", (void*)"lblu", (void*)"dblu", (void*)"cblu", (void*)"lred", (void*)"dred", (void*)"cred", (void*)"lgrn", (void*)"dgrn", (void*)"cgrn", (void*)"lyel", (void*)"dyel", (void*)"lgld", (void*)"dgld", (void*)"lpur", (void*)"dpur", (void*)"oran", (void*)"bwht" };
                    if (sub_0000000142950570((void*)"Color", aLocal21[pArg1->n3DC], 0))
                    {
                        bool nLocal22 = 0;
                        unsigned int nLocal23 = 0;
                        for (; nLocal23 < 21; ++nLocal23)
                        {
                            void* pLocal25;
                            void* pLocal24 = sub_00000001403D4670((Object_1403D4670*)(&pLocal25), 0.0f, 0.0f);
                            void* pLocal26 = aLocal21[nLocal23];
                            if (sub_000000014295A710((char const*)pLocal26, &nLocal22, 0, *(ImVec2 const*)pLocal24))
                            {
                                pArg1->n3DC = nLocal23;
                            }
                        }
                        sub_0000000142951060();
                    }
                    pArg1->n424 = pArg1->n3DC;
                }
                else
                {
                    sub_0000000142952790((void*)"Pal Shift", &pArg1->n424, 0, nLocal14, (void*)"%d");
                }
                sub_0000000142996380(80.0f);
                sub_0000000142997410((void*)"car");
                sub_0000000142952520(g_0000000147C7B46E, &pLocal1->n00, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"cag");
                sub_0000000142952520(g_0000000147C7B46F, &pLocal1->n04, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"cab");
                sub_0000000142952520(g_0000000147C7B582, &pLocal1->n08, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"caa");
                sub_0000000142952520((void*)"Color Adjust", &pLocal1->n0C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142997410((void*)"ha0r");
                sub_0000000142952520(g_0000000147C7B583, &pLocal1->n10, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"ha0g");
                sub_0000000142952520(g_0000000147C7B589, &pLocal1->n14, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"ha0b");
                sub_0000000142952520((void*)"Hue Adjust 0 (RYG)", &pLocal1->n18, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142997410((void*)"ha1r");
                sub_0000000142952520(g_0000000147C7B58A, &pLocal1->n20, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"ha1g");
                sub_0000000142952520(g_0000000147C7B58B, &pLocal1->n24, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"ha1b");
                sub_0000000142952520((void*)"Hue Adjust 1 (CBM)", &pLocal1->n28, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142997410((void*)"sa0r");
                sub_0000000142952520(g_0000000147C7B58F, &pLocal1->n30, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"sa0g");
                sub_0000000142952520(g_0000000147C7B662, &pLocal1->n34, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"sa0b");
                sub_0000000142952520((void*)"Saturation Adjust 0 (RYG)", &pLocal1->n38, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142997410((void*)"sa1r");
                sub_0000000142952520(g_0000000147C7B663, &pLocal1->n40, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"sa1g");
                sub_0000000142952520(g_0000000147C7B66A, &pLocal1->n44, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996790(0.0f, -1.0f);
                sub_0000000142997410((void*)"sa1b");
                sub_0000000142952520((void*)"Saturation Adjust 1 (CBM)", &pLocal1->n48, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
                sub_00000001429975D0();
                sub_0000000142996440();
                sub_0000000142954640((void*)"Color Tint", &pLocal1->n50, 0);
            }
        }
        sub_0000000142994530();
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
}
