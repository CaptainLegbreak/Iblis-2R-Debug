// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_140571D30;
struct Object_1439BA750;
struct Object_140664D10;
struct Object_140664D10_1;
struct Object_140664D10_2;
struct Object_140664D10
{
    void* _unk0x00[3];
};
struct Object_140664D10_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140664D10_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

struct Static_140571D30
{
    Static_140571D30();   // 0x0000000140571D30
    ~Static_140571D30();   // 0x00000001405723A0
    void* _unk0x00[1];
};
struct Static_1406761E0
{
    Static_1406761E0();   // 0x00000001406761E0
    ~Static_1406761E0();   // 0x00000001406794F0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149E89980;   // 0x0000000149E89980
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001406794F0(void*);   // 0x00000001406794F0
void sub_000000014067A0F0(void*, void*);   // 0x000000014067A0F0
void* sub_0000000140689A30(void*);   // 0x0000000140689A30
void* sub_000000014068AD20(void*);   // 0x000000014068AD20
void* sub_00000001406C0550(void*);   // 0x00000001406C0550
void* sub_00000001406C06E0(void*);   // 0x00000001406C06E0
void sub_00000001406C0740();   // 0x00000001406C0740
void sub_000000014294DFB0();   // 0x000000014294DFB0
float Text(void*, ...);   // 0x000000014294E2D0
bool Button(void*, void*);   // 0x000000014294EC40
bool Selectable(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
void sub_00000001429947C0();   // 0x00000001429947C0
float SetTooltip(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

struct Frame_140664D10_1
{
    Object_140664D10_1* pLocal5;
    void* pLocal8;
    int nLocal9;
    void* pLocal4;
    Object_140664D10_2* pLocal7;
    void* pLocal6;
    void* pLocal10;
    void* pLocal12;
    void* pLocal13;
    void* pLocal2;
    void* pLocal3;
    void* pLocal11;
    Object_140664D10 tLocal1;
};

// 0x0000000140664D10
void sub_0000000140664D10()
{
    Frame_140664D10_1 tFrame1;
    static Static_140571D30 s_t149E89800;
    static Static_1406761E0 s_t149E89960;
    if (!g_0000000149E89980)
    {
        sub_000000014067A0F0(&s_t149E89960, sub_00000001406C0550(&tFrame1.tLocal1));
        sub_00000001406794F0(&tFrame1.tLocal1);
        g_0000000149E89980 = 1;
    }
    Text((void*)"Audio Playback Debug Tool");
    sub_000000014294DFB0();
    sub_00000001439BA440(&s_t149E89800, 1);
    if (Button((void*)"Stop Debug Sound", sub_00000001403D4670((Object_1403D4670*)(&tFrame1.pLocal2), 0.0f, 0.0f)))
    {
        sub_00000001406C0740();
    }
    sub_000000014294DFB0();
    sub_00000001429946F0((void*)"SoundsList", sub_00000001403D4670((Object_1403D4670*)(&tFrame1.pLocal3), 0.0f, 0.0f), 1, 0);
    tFrame1.pLocal4 = &s_t149E89960;
    tFrame1.pLocal5 = (Object_140664D10_1*)sub_0000000140689A30(tFrame1.pLocal4);
    tFrame1.pLocal6 = sub_000000014068AD20(tFrame1.pLocal4);
    for (; tFrame1.pLocal5 != tFrame1.pLocal6; tFrame1.pLocal5 = (Object_140664D10_1*)(&tFrame1.pLocal5->n30))
    {
        tFrame1.pLocal7 = (Object_140664D10_2*)tFrame1.pLocal5;
        tFrame1.pLocal8 = tFrame1.pLocal7;
        tFrame1.nLocal9 = tFrame1.pLocal7->n28;
        if (!sub_00000001439BA750((Object_1439BA750*)(&s_t149E89800), c_str(tFrame1.pLocal8)))
        {
            continue;
        }
        tFrame1.pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&tFrame1.pLocal11), 0.0f, 0.0f);
        tFrame1.pLocal12 = c_str(tFrame1.pLocal8);
        if (Selectable((char const*)tFrame1.pLocal12, 0, 0, *(ImVec2 const*)tFrame1.pLocal10))
        {
            tFrame1.pLocal13 = sub_00000001406C06E0(tFrame1.pLocal8);
        }
        if (sub_0000000142999650(0))
        {
            SetTooltip((void*)"Sound: %s\nEnum ID: %d\nClick to play", c_str(tFrame1.pLocal8), tFrame1.nLocal9);
        }
    }
    sub_00000001429947C0();
}
