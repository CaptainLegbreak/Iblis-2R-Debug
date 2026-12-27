// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Registry_1409A3300;
struct Object_1404EACA0;
struct Object_1404EACA0_1;
struct Object_1404EACA0_2;
struct Object_1404EACA0_3;
struct Object_1404EACA0_4;
struct Object_1404EACA0
{
    void* _unk0x00[2];
};
struct Object_1404EACA0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
};
struct Object_1404EACA0_2
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
};
struct Object_1404EACA0_3
{
    long long _unk0x00[4];
};
struct Object_1404EACA0_4
{
    long long _unk0x00[4];
};

extern char g_0000000145C11B10[];   // 0x0000000145C11B10
extern int g_0000000149D677A0;   // 0x0000000149D677A0
extern int g_0000000149D677A4;   // 0x0000000149D677A4
extern int g_0000000149D677A8;   // 0x0000000149D677A8
extern int g_0000000149D677AC;   // 0x0000000149D677AC
extern int g_0000000149D677B0;   // 0x0000000149D677B0
extern int g_0000000149D677B8[];   // 0x0000000149D677B8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001403694D0();   // 0x00000001403694D0
void sub_00000001404ED2D0(Registry_1409A3300*, void*);   // 0x00000001404ED2D0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
int sub_0000000143701630();   // 0x0000000143701630
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x00000001404EACA0
void DrawUpdatePingometer()
{
    Object_1404EACA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C11B10, 1);
    int nLocal3;
    if ((unsigned int)(sub_0000000143701630() - g_0000000149D677A8) > 0x3A98)
    {
        unsigned int nLocal2 = sub_00000001403694D0();
        g_0000000149D677A8 = sub_0000000143701630();
        g_0000000149D677AC += nLocal2;
        ++g_0000000149D677B0;
        nLocal3 = 0;
        for (; nLocal3 < 6; ++nLocal3)
        {
            if (nLocal2 >= ((Object_1404EACA0_1*)((void*)""))[nLocal3].n00 && nLocal2 <= ((Object_1404EACA0_1*)((void*)""))[nLocal3].n04)
            {
                ++((int*)g_0000000149D677B8)[nLocal3];
                break;
            }
        }
    }
    if (!g_0000000149D677A0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal4 = 70;
    int nLocal5 = 160;
    sub_0000000141002FA0(nLocal5, nLocal4, nLocal5 + 55, nLocal4, 255, 255);
    sub_0000000141002FA0(nLocal5, nLocal4, nLocal5, nLocal4 - 30, 255, 255);
    int nLocal6 = 9;
    int nLocal7 = 69;
    unsigned int nLocal8 = 0;
    nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        if ((unsigned int)((int*)g_0000000149D677B8)[nLocal3] > nLocal8)
        {
            nLocal8 = ((int*)g_0000000149D677B8)[nLocal3];
        }
    }
    if (!nLocal8)
    {
        nLocal8 = 1;
    }
    nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        int nLocal9 = nLocal3 * nLocal6 + 160;
        int nLocal10 = nLocal9 + nLocal6;
        int nLocal11 = (unsigned int)(((int*)g_0000000149D677B8)[nLocal3] * 30) / nLocal8 - 1;
        if (nLocal11 > 0)
        {
            int nLocal12 = nLocal7 - nLocal11;
            sub_0000000141002B60(nLocal9, nLocal12, nLocal10, nLocal7, sub_00000001416D3C10(((Object_1404EACA0_1*)((void*)""))[nLocal3].n08, ((Object_1404EACA0_2*)((void*)((void*)"")))[nLocal3].n09, ((Object_1404EACA0_1*)((void*)""))[nLocal3].n0A), 1, 1);
        }
    }
    int nLocal14 = sub_00000001416D0C20(6);
    Object_1404EACA0_3 tLocal15;
    SStrPrintf((char*)(&tLocal15), 30, "%u", nLocal8);
    Object_1404EACA0_4 tLocal16;
    sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
    sub_00000001416D2880(&tLocal16, 160 - sub_00000001416D2380(&tLocal16, 0, GetScale_14019F160()) - 4, 45, 0, 0, 5);
    SStrPrintf((char*)(&tLocal15), 30, "Ping-o-meter");
    sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
    sub_00000001416D2880(&tLocal16, 188 - sub_00000001416D2380(&tLocal16, 0, GetScale_14019F160()) / 2, 82, 0, 0, 5);
    int nLocal17 = g_0000000149D677B0 > 0 ? g_0000000149D677B0 : 1;
    int nLocal18 = g_0000000149D677AC / nLocal17;
    SStrPrintf((char*)(&tLocal15), 30, "Average ping: %d", nLocal18);
    sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
    sub_00000001416D2880(&tLocal16, 188 - sub_00000001416D2380(&tLocal16, 0, GetScale_14019F160()) / 2, 94, 0, 0, 5);
    if (g_0000000149D677A4)
    {
        nLocal3 = 0;
        for (; nLocal3 < 6; ++nLocal3)
        {
            SStrPrintf((char*)(&tLocal15), 30, "Bucket #%2d: %u - %u", nLocal3 + 1, ((Object_1404EACA0_1*)((void*)""))[nLocal3].n00, ((Object_1404EACA0_1*)((void*)""))[nLocal3].n04);
            sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
            sub_00000001416D2880(&tLocal16, 246, nLocal3 * 12 + 60, 0, 0, 5);
        }
    }
    sub_00000001416D0C20(nLocal14);
    sub_000000014033AAB0(&tLocal1);
}
