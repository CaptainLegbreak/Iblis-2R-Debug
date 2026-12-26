// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Registry_1409A3300;
struct Object_1404EB310;
struct Object_1404EB310_1;
struct Object_1404EB310_2;
struct Object_1404EB310_3;
struct Object_1404EB310
{
    Object_1404EB310() = default; Object_1404EB310(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_1404EB310_1
{
    void* _unk0x00[7];
};
struct Object_1404EB310_2
{
    long long _unk0x00[7];
};
struct Object_1404EB310_3
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145C105CC;   // 0x0000000145C105CC
extern unsigned char g_0000000145C105CD;   // 0x0000000145C105CD
extern unsigned char g_0000000145C105CE;   // 0x0000000145C105CE
extern char g_0000000145C11B38[];   // 0x0000000145C11B38
extern unsigned int g_000000014996220C;   // 0x000000014996220C
extern unsigned int g_0000000149D67750;   // 0x0000000149D67750
extern int g_0000000149D677B4;   // 0x0000000149D677B4
extern int g_0000000149D677D0;   // 0x0000000149D677D0
extern int g_0000000149D677D4;   // 0x0000000149D677D4
extern int g_0000000149D677D8;   // 0x0000000149D677D8
extern int g_0000000149D677DC;   // 0x0000000149D677DC
extern char g_0000000149D677E0[];   // 0x0000000149D677E0
extern int g_0000000149D68140;   // 0x0000000149D68140
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
void sub_00000001404ED300(Registry_1409A3300*, void*);   // 0x00000001404ED300
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
int sub_0000000143701630();   // 0x0000000143701630
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001404EB310
void DrawUpdateFPSometer()
{
    Object_1404EB310 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C11B38, 1);
    int nLocal2 = sub_0000000143701630();
    unsigned int nLocal3 = g_0000000149D67750;
    if ((unsigned int)(nLocal2 - g_0000000149D677DC) > 1000)
    {
        g_0000000149D677DC = nLocal2;
        g_0000000149D677D4 += nLocal3;
        ++g_0000000149D677D8;
    }
    int nLocal5;
    if ((unsigned int)(nLocal2 - g_0000000149D677D0) > g_000000014996220C)
    {
        g_0000000149D677D0 = nLocal2;
        int nLocal4 = nLocal3;
        if (g_0000000149D677D8 > 0)
        {
            nLocal4 = (unsigned int)g_0000000149D677D4 / (unsigned int)g_0000000149D677D8;
        }
        g_0000000149D677D8 = 0;
        g_0000000149D677D4 = 0;
        if (g_0000000149D68140 >= 600)
        {
            nLocal5 = 0;
            for (; nLocal5 < 599; ++nLocal5)
            {
                ((int*)g_0000000149D677E0)[nLocal5] = ((int*)g_0000000149D677E0)[nLocal5 + 1];
            }
            g_0000000149D68140 = 599;
        }
        ((int*)g_0000000149D677E0)[g_0000000149D68140] = nLocal4;
        ++g_0000000149D68140;
    }
    if (!g_0000000149D677B4)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal6 = sub_00000001416D0C20(6);
    Object_1404EB310_1 tLocal7;
    memset(&tLocal7, 0, 50);
    int nLocal8 = 75;
    int nLocal9 = 20;
    sub_0000000141002FA0(nLocal9, nLocal8, nLocal9 + 599, nLocal8, 255, 255);
    sub_0000000141002FA0(nLocal9, nLocal8, nLocal9, nLocal8 - 30, 255, 255);
    sub_0000000141002FA0(nLocal9 + 600, nLocal8, nLocal9 + 600, nLocal8 - 30, 255, 255);
    int nLocal10 = 10;
    Object_1404EB310_2 tLocal11;
    while (nLocal10 <= 30)
    {
        sub_0000000141002FA0(nLocal9, nLocal8 - nLocal10, nLocal9 + 4, nLocal8 - nLocal10, 255, 255);
        sub_0000000141002FA0(nLocal9 + 596, nLocal8 - nLocal10, nLocal9 + 600, nLocal8 - nLocal10, 255, 255);
        SStrPrintf((char*)(&tLocal11), 50, "%d", nLocal10);
        sub_00000001404ED300((Registry_1409A3300*)(&tLocal7), &tLocal11);
        sub_00000001416D2880(&tLocal7, 5, nLocal8 - nLocal10 + 4, 0, 0, 5);
        nLocal10 += 10;
    }
    int nLocal12 = g_000000014996220C * 600;
    double fLocal13 = (double)(nLocal12 / 1000) / 60.0;
    double fLocal14 = fLocal13;
    Object_1404EB310_3 tLocal15;
    sub_00000001404C7360((Registry_1409A3300*)(&tLocal15), (void*)"minutes");
    if (fLocal13 >= 120.0)
    {
        fLocal14 = fLocal13 / 60.0;
        sub_00000001404C7360((Registry_1409A3300*)(&tLocal15), (void*)"hours");
    }
    SStrPrintf((char*)(&tLocal11), 50, "FPS-o-meter: last %.1f %s", fLocal14, &tLocal15);
    sub_00000001404ED300((Registry_1409A3300*)(&tLocal7), &tLocal11);
    sub_00000001416D2880(&tLocal7, 320 - sub_00000001416D2380(&tLocal7, 0, GetScale_14019F160()) / 2, 87, 0, 0, 5);
    nLocal5 = 0;
    for (; nLocal5 < 600; ++nLocal5)
    {
        if ((unsigned int)((int*)g_0000000149D677E0)[nLocal5] > 0)
        {
            int nLocal16 = nLocal9 + nLocal5;
            int nLocal17 = nLocal8 - ((int*)g_0000000149D677E0)[nLocal5];
            sub_0000000141002FA0(nLocal16, nLocal17, nLocal16, nLocal17, sub_00000001416D3C10(g_0000000145C105CC, g_0000000145C105CD, g_0000000145C105CE), 255);
        }
    }
    sub_00000001416D0C20(nLocal6);
    sub_000000014033AAB0(&tLocal1);
}
