// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_1403D46C0;
struct Object_14106F770;
struct Object_1411A2960;
struct Object_14299D430;
struct Object_14299D4B0;
struct Object_14299D540;
struct Record_1400C5F30;
struct UNIT;
struct sub_000000014033A950_Object;
struct Object_1411398E0;
struct Object_1411398E0_1;
struct Object_1411398E0_2;
struct Object_1411398E0_3;
struct Object_1411398E0_4;
struct Object_1411398E0_5;
struct Object_1411398E0_5;
struct Object_1411398E0_7;
struct Object_1411398E0_8;
struct Object_1411398E0_5;
struct Object_1411398E0_10;
struct Object_1411398E0_5;
struct Object_1411398E0_12;
struct Object_1411398E0_5;
struct Object_1411398E0_14;
struct Object_1411398E0_5;
struct Object_1411398E0_16;
struct Object_1411398E0_17;
struct Object_1411398E0_18;
struct Object_1411398E0_19;
struct Object_1411398E0_20;
struct Object_1411398E0_21;
struct Object_1411398E0_22;
struct Object_1411398E0_23;
struct Object_1411398E0_24;
struct Object_1411398E0
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_1411398E0_1
{
};
struct Object_1411398E0_2
{
    long long _unk0x00[2];
};
struct Object_1411398E0_3
{
    long long _unk0x00[2];
};
struct Object_1411398E0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};
struct Object_1411398E0_5
{
    Object_1411398E0_5() = default; Object_1411398E0_5(int);
    int _unk0x00[3];
};
struct Object_1411398E0_7
{
};
struct Object_1411398E0_8
{
    long long _unk0x00[2];
};
struct Object_1411398E0_10
{
    long long _unk0x00[2];
};
struct Object_1411398E0_12
{
    long long _unk0x00[2];
};
struct Object_1411398E0_14
{
    long long _unk0x00[2];
};
struct Object_1411398E0_16
{
    long long _unk0x00[2];
};
struct Object_1411398E0_17
{
    char _unk0x00[0x1778];
    unsigned char n1778;                // 0x1778
    char _unk0x1779[0x1F];
    unsigned char n1798;                // 0x1798
};
struct Object_1411398E0_18
{
    long long _unk0x00[3];
};
struct Object_1411398E0_19
{
    long long _unk0x00[3];
};
struct Object_1411398E0_20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1411398E0_21
{
    long long _unk0x00[5];
};
struct Object_1411398E0_22
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1411398E0_23
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1411398E0_24
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};

struct Static_14299D430
{
    Static_14299D430(void*);   // 0x000000014299D430
    ~Static_14299D430();   // 0x0000000140679C10
    void* _unk0x00[1];
};
extern char g_0000000145E17819[];   // 0x0000000145E17819
extern void* g_000000014AA568D0;   // 0x000000014AA568D0
extern void* g_000000014AA568F8;   // 0x000000014AA568F8
extern void* g_000000014AA56918;   // 0x000000014AA56918
extern void* g_000000014AA56BA8;   // 0x000000014AA56BA8
extern void* g_000000014AA56C00;   // 0x000000014AA56C00
extern void* g_000000014AA56C10;   // 0x000000014AA56C10
extern void* g_000000014AA56C18;   // 0x000000014AA56C18
extern void* g_000000014AA56C80;   // 0x000000014AA56C80
extern char g_000000014AA56CA9[];   // 0x000000014AA56CA9
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
bool sub_00000001405D53E0(void*, void*);   // 0x00000001405D53E0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102D180(void*, int, int);   // 0x000000014102D180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106B440(void*);   // 0x000000014106B440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void* sub_0000000141119D50();   // 0x0000000141119D50
void* sub_00000001411A2960(void*, void*, Object_1411A2960*);   // 0x00000001411A2960
void sub_000000014121AC40(void*, void*);   // 0x000000014121AC40
void sub_00000001412C7170(void*);   // 0x00000001412C7170
bool sub_00000001412D3DC0(void*, void*);   // 0x00000001412D3DC0
void* sub_0000000141385270(void*);   // 0x0000000141385270
void sub_00000001413866C0(void*);   // 0x00000001413866C0
void sub_00000001413D68E0(void*, void*);   // 0x00000001413D68E0
void* sub_00000001413D72A0(void*);   // 0x00000001413D72A0
void sub_00000001413E3900(void*, void*);   // 0x00000001413E3900
void* sub_00000001413E41E0(void*);   // 0x00000001413E41E0
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void sub_00000001419E48F0();   // 0x00000001419E48F0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
// iblis: differs the types here are placeholders, and the code is the same
float sub_000000014294E920(void*, ...);   // 0x000000014294E920
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
bool sub_000000014299D4B0(Object_14299D4B0*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(Object_14299D540*, void*, unsigned long long);   // 0x000000014299D540
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014378F040(void*);   // 0x000000014378F040

extern Object_1411398E0_5 g_0000000145E206C8;   // 0x0000000145E206C8
extern Object_1411398E0_5 g_0000000145E20718;   // 0x0000000145E20718
extern Object_1411398E0_5 g_0000000145E20768;   // 0x0000000145E20768
extern Object_1411398E0_5 g_0000000145E207A0;   // 0x0000000145E207A0
extern Object_1411398E0_5 g_0000000145E20828;   // 0x0000000145E20828

// 0x00000001411398E0
void sub_00000001411398E0(Object_1411398E0_17* pArg1)
{
    Object_1411398E0 tLocal1;
    tLocal1.p08 = sub_000000014102CF90();
    if (sub_0000000142959C00_CollapsingHeader("Units", 0))
    {
        sub_00000001429968F0(16.0f);
        Object_1411398E0_1 tLocal3 = {};
        unsigned short nLocal2;
        sub_000000014121AC40(&nLocal2, &tLocal3);
        Object_1411398E0_2 tLocal4;
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal4), 0.0f, 1.0f, 0.0f, 1.0f);
        Object_1411398E0_3 tLocal5;
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal5), 1.0f, 0.0f, 0.0f, 1.0f);
        sub_000000014294F280((void*)"Enable Attack FX", (bool*)(&((Object_1411398E0_4*)sub_0000000141119D50())->n0C));
        sub_000000014294F280((void*)"Hide All Units", (bool*)g_000000014AA56CA9);
        sub_000000014294F280((void*)"Enable Monster Fade", (bool*)(&((Object_1411398E0_4*)sub_0000000141119D50())->n18));
        sub_0000000142952520((void*)"Monster Fade In Time (in sec)", &((Object_1411398E0_4*)sub_0000000141119D50())->n1C, 0.00999999978f, 5.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Monster Fade Out Time (in sec)", &((Object_1411398E0_4*)sub_0000000141119D50())->n20, 0.00999999978f, 5.0f, (void*)"%.3f", 1.0f);
        bool nLocal6 = sub_00000001405D53E0((void*)"Draw Missile Skills", g_000000014AA568D0);
        if (g_000000014AA568D0)
        {
            sub_00000001429968F0(0.0f);
            nLocal6 = (bool)(unsigned char)(nLocal6 | sub_00000001405D53E0((void*)"Draw Missile Labels", g_000000014AA568F8));
            sub_00000001429969A0(0.0f);
        }
        nLocal6 = (bool)(unsigned char)(nLocal6 | sub_00000001405D53E0((void*)"Draw Overlay Labels", g_000000014AA56C10));
        nLocal6 = (bool)(unsigned char)(nLocal6 | sub_00000001405D53E0((void*)"Draw Unit Health", g_000000014AA56918));
        nLocal6 = sub_00000001405D53E0((void*)"Draw Release Point Viz", g_000000014AA56BA8) || nLocal6;
        if (sub_00000001419E3D30(g_000000014AA56BA8))
        {
            Object_1411398E0_7 tLocal8 = {};
            Object_1411398E0_5 tLocal7;
            tLocal7 = g_0000000145E206C8;
            Object_1411398E0_8 tLocal9;
            sub_0000000142995D60(0, sub_00000001411A2960(&tLocal8, &tLocal9, (Object_1411A2960*)(&tLocal7)));
            sub_000000014294E920((void*)"Original Release Position (world)");
            sub_0000000142995E00(1);
            Object_1411398E0_5 tLocal10;
            tLocal10 = g_0000000145E20718;
            Object_1411398E0_10 tLocal11;
            sub_0000000142995D60(0, sub_00000001411A2960(&tLocal8, &tLocal11, (Object_1411A2960*)(&tLocal10)));
            sub_000000014294E920((void*)"Original Release Position (local)");
            sub_0000000142995E00(1);
            Object_1411398E0_5 tLocal12;
            tLocal12 = g_0000000145E20768;
            Object_1411398E0_12 tLocal13;
            sub_0000000142995D60(0, sub_00000001411A2960(&tLocal8, &tLocal13, (Object_1411A2960*)(&tLocal12)));
            sub_000000014294E920((void*)"Target Position (local)");
            sub_0000000142995E00(1);
            Object_1411398E0_5 tLocal14;
            tLocal14 = g_0000000145E207A0;
            Object_1411398E0_14 tLocal15;
            sub_0000000142995D60(0, sub_00000001411A2960(&tLocal8, &tLocal15, (Object_1411A2960*)(&tLocal14)));
            sub_000000014294E920((void*)"Current Position (local)");
            sub_0000000142995E00(1);
            Object_1411398E0_5 tLocal16;
            tLocal16 = g_0000000145E20828;
            Object_1411398E0_16 tLocal17;
            sub_0000000142995D60(0, sub_00000001411A2960(&tLocal8, &tLocal17, (Object_1411A2960*)(&tLocal16)));
            sub_000000014294E920((void*)"Interpolation Vector");
            sub_0000000142995E00(1);
        }
        nLocal6 = sub_00000001405D53E0((void*)"Draw Player Position Graph", g_000000014AA56C18) || nLocal6;
        nLocal6 = sub_00000001405D53E0((void*)"Draw Player Velocity Graph", g_000000014AA56C00) || nLocal6;
        nLocal6 = sub_00000001405D53E0((void*)"Draw Camera Position Graph", g_000000014AA56C80) || nLocal6;
        if (nLocal6)
        {
            sub_00000001419E48F0();
        }
        if (sub_0000000142959C00_CollapsingHeader("Preloading Units", 32))
        {
            sub_00000001429968F0(16.0f);
            Lock_143E5C680(&tLocal1, &pArg1->n1798);
            void* pLocal18 = &pArg1->n1778;
            Object_1411398E0_18 tLocal19;
            sub_00000001413D68E0(pLocal18, &tLocal19);
            Object_1411398E0_19 tLocal20;
            sub_00000001413E3900(pLocal18, &tLocal20);
            for (; sub_00000001412D3DC0(&tLocal19, &tLocal20); sub_00000001413866C0(&tLocal19))
            {
                Object_1411398E0_20* pLocal21 = (Object_1411398E0_20*)sub_0000000141385270(&tLocal19);
                Object_1411398E0_21 tLocal23;
                unsigned char nLocal22 = (unsigned char)sub_0000000142959C00_CollapsingHeader((char const*)c_str(sub_000000014376CC50(&tLocal23, (void*)"%d", pLocal21->n00)), 32);
                FreeBuffer(*(Buffer*)(&tLocal23));
                if (nLocal22)
                {
                    sub_00000001429968F0(16.0f);
                    void* pLocal24 = &pLocal21->n08;
                    Object_1411398E0_22* pLocal25 = (Object_1411398E0_22*)sub_00000001413D72A0(pLocal24);
                    void* pLocal26 = sub_00000001413E41E0(pLocal24);
                    for (; pLocal25 != pLocal26; pLocal25 = (Object_1411398E0_22*)(&pLocal25->n10))
                    {
                        void* pLocal27 = pLocal25;
                        void* pLocal28 = sub_000000014106F540(sub_000000014106B440(pLocal27));
                        pLocal28 = sub_000000014378F040(pLocal28);
                        unsigned char nLocal29 = (unsigned char)sub_000000014106F770((Object_14106F770*)sub_000000014106B440(pLocal27));
                        void* pLocal30 = nLocal29 ? (void*)(&tLocal4) : (void*)(&tLocal5);
                        sub_0000000142995D60(0, pLocal30);
                        sub_000000014294E2D0((void*)"%-32s - %s", pLocal28, nLocal29 ? (void*)"READY" : (void*)"LOADING");
                        sub_0000000142995E00(1);
                    }
                    sub_00000001429969A0(16.0f);
                }
            }
            sub_00000001429969A0(16.0f);
            sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
        }
        sub_00000001412C7170(&nLocal2);
    }
    if (sub_0000000142959C00_CollapsingHeader("Units Translation Mappings", 0))
    {
        unsigned char nLocal31 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1411398E0_23*)GetGlobalInitParams())->n9CF;
        sub_00000001429968F0(16.0f);
        if (sub_0000000142959540((void*)"Missiles"))
        {
            static Static_14299D430 s_t14AA58360(g_0000000145E17819);
            sub_000000014299D4B0((Object_14299D4B0*)(&s_t14AA58360), (void*)"Filter (inc,-exc)", 0.0f);
            sub_000000014295CBA0(2, 0, 1);
            int nLocal32 = DataTablesGetNumMissileStats(nLocal31);
            int nLocal33 = 0;
            for (; nLocal33 < nLocal32; ++nLocal33)
            {
                Object_1411398E0_24* pLocal34 = (Object_1411398E0_24*)sub_00000001403A81B0(nLocal31, nLocal33);
                if (!pLocal34)
                {
                    continue;
                }
                void* pLocal35 = &pLocal34->n02;
                if (bcIsStrNullOrEmpty((char*)pLocal35))
                {
                    continue;
                }
                void* pLocal36 = sub_000000014102D180(tLocal1.p08, 3, pLocal34->n00);
                if (bcIsStrNullOrEmpty((char*)pLocal36))
                {
                    pLocal36 = (void*)"<unmapped>";
                }
                if (!sub_000000014299D540((Object_14299D540*)(&s_t14AA58360), pLocal35, 0) && !sub_000000014299D540((Object_14299D540*)(&s_t14AA58360), pLocal36, 0))
                {
                    continue;
                }
                sub_000000014294E2D0((void*)"%s", pLocal35);
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"%s", pLocal36);
                sub_000000014295CC70();
            }
            sub_000000014295CBA0(1, 0, 1);
            sub_0000000142959A60();
        }
        sub_00000001429969A0(0.0f);
    }
}
