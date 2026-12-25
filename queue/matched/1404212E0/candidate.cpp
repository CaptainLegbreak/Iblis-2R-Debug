// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2UIWidgetStrc;
struct Object_14033A3B0;
struct Object_140ADF620;
struct Object_140ADF680;
struct Object_1404212E0;
struct Object_1404212E0
{
    void* _unk0x00[3];
};

extern char g_0000000145BE9650[];   // 0x0000000145BE9650
extern unsigned char g_00000001499524E0;   // 0x00000001499524E0
extern unsigned char g_00000001499524E1;   // 0x00000001499524E1
extern unsigned char g_0000000149D3DC00;   // 0x0000000149D3DC00
extern long long g_0000000149D3DC08;   // 0x0000000149D3DC08
extern unsigned int g_0000000149D3DC70;   // 0x0000000149D3DC70
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001404226C0();   // 0x00000001404226C0
void sub_0000000140422750();   // 0x0000000140422750
void sub_0000000140422810();   // 0x0000000140422810
void sub_00000001404868F0(unsigned int);   // 0x00000001404868F0
void SoundInstHandling(unsigned int);   // 0x0000000140603D90
void sub_0000000140604E10();   // 0x0000000140604E10
int sub_00000001406C4DC0();   // 0x00000001406C4DC0
void SoundChannelHandling();   // 0x00000001406C4E20
void sub_00000001406C5080();   // 0x00000001406C5080
void sub_00000001406CA4D0();   // 0x00000001406CA4D0
void sub_00000001406EE490(int);   // 0x00000001406EE490
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140ADF620(Object_140ADF620*);   // 0x0000000140ADF620
void sub_0000000140ADF680(Object_140ADF680*);   // 0x0000000140ADF680
void sub_0000000140ADF6E0(D2UIWidgetStrc*);   // 0x0000000140ADF6E0
void sub_0000000140AE0180(D2UIWidgetStrc*);   // 0x0000000140AE0180
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_00000001415624E0();   // 0x00000001415624E0
void sub_0000000141566270();   // 0x0000000141566270

// 0x00000001404212E0
void SoundProcessTick(unsigned int nArg1)
{
    Object_1404212E0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BE9650, 1);
    sub_0000000140422810();
    static unsigned int s_t149D3DC94 = nArg1;
    unsigned int nLocal2 = 0;
    bool nLocal3 = !nArg1;
    if (nLocal3)
    {
        s_t149D3DC94 = 0;
        ++nLocal2;
    }
    else
    {
        if (!s_t149D3DC94)
        {
            s_t149D3DC94 = nArg1 + 40;
            ++nLocal2;
        }
        else
        {
            while (nArg1 >= s_t149D3DC94 + 40)
            {
                s_t149D3DC94 += 40;
                ++nLocal2;
            }
        }
    }
    void* pLocal4 = (void*)DataTablesGetInstance(3);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        if (!sub_00000001406C4DC0())
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        sub_00000001415624E0();
        if (g_00000001499524E0)
        {
            sub_0000000140ADF620((Object_140ADF620*)pLocal4);
            sub_0000000140ADF6E0((D2UIWidgetStrc*)pLocal4);
            sub_00000001404226C0();
        }
        if (g_00000001499524E1)
        {
            sub_0000000140ADF680((Object_140ADF680*)pLocal4);
            sub_0000000140AE0180((D2UIWidgetStrc*)pLocal4);
            sub_0000000140422750();
        }
        static bool s_t149D3DC9C = D2HDGetHDRendererOn();
        unsigned char nLocal6 = (unsigned char)D2HDGetHDRendererOn();
        if (nLocal6 != s_t149D3DC9C)
        {
            g_0000000149D3DC00 = nLocal6;
            sub_0000000140604E10();
            g_0000000149D3DC08 = (unsigned long long)g_0000000149D3DC70;
            s_t149D3DC9C = *(bool*)&nLocal6;
        }
        sub_00000001406C5080();
        sub_00000001406EE490(g_0000000149D3DC70);
        sub_00000001404868F0(g_0000000149D3DC70);
        SoundInstHandling(g_0000000149D3DC70);
        SoundChannelHandling();
        sub_00000001406CA4D0();
        ++g_0000000149D3DC70;
    }
    sub_0000000141566270();
    sub_000000014033AAB0(&tLocal1);
}
