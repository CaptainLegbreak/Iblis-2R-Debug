// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142995D60;
struct Object_142F16850;
struct Object_142F16850_1;
struct Object_142F16850_2;
struct Object_142F16850_3;
struct Object_142F16850_4;
struct Object_142F16850_5;
struct Object_142F16850_6;
struct Object_142F4B510;
struct Object_142F16850_6
{
    char _unk0x00[0x10];
};
struct Object_142F16850_5
{
    char _unk0x00[0x18];
};
struct Object_142F16850_4
{
    char _unk0x00[0x10];
};
struct Object_142F16850_3
{
    char _unk0x00[0x10];
};
struct Object_142F16850_2
{
    char _unk0x00[0x310];
};
struct Object_142F16850_1
{
    char _unk0x00[0x1385DD];
    unsigned char n1385DD;                  // 0x1385DD
    char _unk0x1385DE[0xE];
    int n1385EC;                            // 0x1385EC
};
struct Object_142F16850
{
    Object_142F4B510* p00;                  // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
struct Object_142995D60
{
    char _unk0x00[0x10];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern float g_0000000149A72218;   // 0x0000000149A72218
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
float sub_0000000142994F20();   // 0x0000000142994F20
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_0000000142999D00(void*);   // 0x0000000142999D00
void* sub_0000000142B129F0(void*, void*);   // 0x0000000142B129F0
void sub_0000000142DD1400(void*, int);   // 0x0000000142DD1400
bool sub_0000000142F4B510(Object_142F4B510*);   // 0x0000000142F4B510
void sub_0000000142FD9C60(void*, unsigned char);   // 0x0000000142FD9C60
bool sub_0000000142FD9CF0(void*);   // 0x0000000142FD9CF0
void sub_0000000142FD9D60(void*, unsigned char);   // 0x0000000142FD9D60
void* sub_0000000142FDFCD0(void*);   // 0x0000000142FDFCD0

// 0x0000000142F16850
void sub_0000000142F16850(Object_142F16850_1* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    Object_142F16850* pLocal2 = (Object_142F16850*)sub_000000014105E880(pLocal1, nArg2);
    if (pLocal2)
    {
        Object_142F4B510* pLocal3 = pLocal2->p00;
        if (nArg2 == pArg1->n1385EC)
        {
            Object_142995D60 tLocal4;
            sub_00000001403D46C0(&tLocal4, 0.0f, 1.0f, 0.0f, 1.0f);
            sub_0000000142995D60(0, &tLocal4);
            sub_000000014294E2D0((void*)"->");
            sub_0000000142996790(0.0f, -1.0f);
        }
        Object_142F16850_2 tLocal5;
        sub_0000000142B129F0(&tLocal5, sub_0000000142FDFCD0(sub_0000000141384770(sub_00000001413AE220(pLocal3))));
        sub_000000014294E2D0((void*)"%s", &tLocal5);
        sub_0000000142996790(sub_0000000142994F20() - g_0000000149A72218 - 2e+01f, -1.0f);
        if (nArg2 == pArg1->n1385EC)
            sub_0000000142995E00(1);
        sub_0000000142996A50();
        sub_00000001429974F0(pLocal3);
        void* pLocal6;
        if (sub_000000014294EC40((void*)"View", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        {
            pArg1->n1385EC = nArg2;
            pArg1->n1385DD = 1;
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal7;
        if (sub_000000014294EC40((void*)"Unload", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f)))
        {
            if (pArg1->n1385EC == nArg2)
            {
                pArg1->n1385DD = 0;
                pArg1->n1385EC = sub_000000014066A710(g_0000000145C6B138);
            }
            if (pLocal2->n28)
                sub_0000000142DD1400(pLocal1, nArg2);
            else
            {
                pLocal2->n20 = 0;
                sub_000000014109B230(pLocal1, nArg2);
            }
        }
        bool bLocal8 = sub_0000000142FD9CF0(pLocal3);
        Object_142F16850_3 tLocal9;
        Object_142F16850_4 tLocal10;
        Object_142995D60* pLocal11 = bLocal8 ? (Object_142995D60*)sub_00000001403D46C0(&tLocal10, 0.0f, 1.0f, 0.0f, 1.0f) : (Object_142995D60*)sub_00000001403D46C0(&tLocal9, 1.0f, 0.0f, 1.0f, 1.0f);
        sub_0000000142995D60(0, pLocal11);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal12;
        if (sub_000000014294EC40((void*)"Visible", sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f)))
            sub_0000000142FD9D60(pLocal3, !bLocal8 ? true : false);
        sub_0000000142995E00(1);
        bool bLocal13 = sub_0000000142F4B510(pLocal3);
        Object_142F16850_5 tLocal14;
        Object_142F16850_6 tLocal15;
        Object_142995D60* pLocal16 = bLocal13 ? (Object_142995D60*)sub_00000001403D46C0(&tLocal15, 0.0f, 1.0f, 0.0f, 1.0f) : (Object_142995D60*)sub_00000001403D46C0(&tLocal14, 1.0f, 0.0f, 1.0f, 1.0f);
        sub_0000000142995D60(0, pLocal16);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal17;
        if (sub_000000014294EC40((void*)"Frozen", sub_00000001403D4670((Object_1403D4670*)(&pLocal17), 0.0f, 0.0f)))
            sub_0000000142FD9C60(pLocal3, !bLocal13 ? true : false);
        sub_0000000142995E00(1);
        sub_00000001429975D0();
        sub_0000000142996C10();
        void* pLocal18;
        g_0000000149A72218 = *(float*)sub_0000000142999D00(&pLocal18);
    }
}
