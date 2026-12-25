// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_140F8DF60;
struct Object_140F8DF60_1;
struct Object_140F8DF60_2;
struct Object_140F8DF60
{
    long long _unk0x00[2];
};
struct Object_140F8DF60_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
};
struct Object_140F8DF60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

extern char g_0000000145D9385D[];   // 0x0000000145D9385D
extern char g_00000001499F2958[];   // 0x00000001499F2958
extern char g_000000014A89E220[];   // 0x000000014A89E220
extern int g_000000014A89E224;   // 0x000000014A89E224
extern int g_000000014A89E228;   // 0x000000014A89E228
extern int g_000000014A89E234;   // 0x000000014A89E234
extern unsigned char g_000000014A89E238;   // 0x000000014A89E238
extern unsigned char g_000000014A89E239;   // 0x000000014A89E239
extern unsigned char g_000000014A89E23A;   // 0x000000014A89E23A
extern unsigned char g_000000014A89E23B;   // 0x000000014A89E23B
extern int g_000000014A89E23C;   // 0x000000014A89E23C
extern int g_000000014A89E240;   // 0x000000014A89E240
extern char g_000000014A89E298[];   // 0x000000014A89E298
extern char g_000000014A89E2A8[];   // 0x000000014A89E2A8
extern unsigned char g_000000014A89E318;   // 0x000000014A89E318
extern char g_000000014A89E34B[];   // 0x000000014A89E34B
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void FOG_Encode14BitsToString(void*, unsigned short);   // 0x0000000141A058A0
void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30
namespace blz { 
unsigned long long GetSystemTime();   // 0x0000000143794CB0
}
void* sub_00000001437AA980(void*, void*);   // 0x00000001437AA980

// 0x0000000140F8DF60
void sub_0000000140F8DF60(void* pArg1, unsigned char nArg2, unsigned long long nArg3, unsigned short nArg4, unsigned char nArg5)
{
    sub_00000001403361E0(g_000000014A89E220, (void*)403);
    *(int*)g_000000014A89E220 = -0x55AA55AB;
    g_000000014A89E224 = 105;
    sub_00000001404853B0((Registry_1409A3300*)g_000000014A89E34B, pArg1);
    g_000000014A89E238 = nArg2;
    g_000000014A89E23B = 1;
    g_000000014A89E234 = nArg4 | 1;
    void* pLocal1 = (void*)blz::GetSystemTime();
    Object_140F8DF60_1 tLocal2;
    *(Object_140F8DF60*)(&tLocal2.n10) = *(Object_140F8DF60*)sub_00000001437AA980(&tLocal2, pLocal1);
    g_000000014A89E23C = tLocal2.n10;
    g_000000014A89E240 = g_000000014A89E23C;
    g_000000014A89E228 = 403;
    g_000000014A89E239 = 16;
    g_000000014A89E23A = 30;
    g_000000014A89E318 = nArg5;
    FOG_Encode14BitsToString((void*)nArg3, 17);
    nArg3 += 2;
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        ((unsigned char*)g_000000014A89E298)[nLocal3] = ((unsigned char*)g_00000001499F2958)[nLocal3];
    }
    int nLocal4 = 0;
    for (; nLocal4 < 11; ++nLocal4)
    {
        ((Object_140F8DF60_2*)nArg3)->n00 = ((unsigned char*)g_00000001499F2958)[nLocal4];
        ++nArg3;
    }
    ((Object_140F8DF60_2*)nArg3)->n00 = (unsigned char)((nArg2 & 255) + 1);
    ++nArg3;
    int nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        ((unsigned char*)g_000000014A89E2A8)[nLocal5] = 255;
    }
    int nLocal6 = 0;
    for (; nLocal6 < 11; ++nLocal6)
    {
        ((Object_140F8DF60_2*)nArg3)->n00 = 255;
        ++nArg3;
    }
    unsigned short nLocal7 = *(unsigned short*)&g_000000014A89E234;
    ((Object_140F8DF60_2*)nArg3)->n00 = 1;
    ++nArg3;
    FOG_Encode14BitsToString((void*)nArg3, nLocal7);
    nArg3 += 2;
    FOG_Encode14BitsToString((void*)nArg3, 0);
    nArg3 += 2;
    unsigned char nLocal8 = 255;
    unsigned char nLocal9 = 255;
    unsigned char nLocal10 = 255;
    ((Object_140F8DF60_2*)nArg3)->n00 = 255;
    ++nArg3;
    ((Object_140F8DF60_2*)nArg3)->n00 = 255;
    ++nArg3;
    ((Object_140F8DF60_2*)nArg3)->n00 = 255;
    ++nArg3;
    ((Object_140F8DF60_2*)nArg3)->n00 = nArg5;
    ++nArg3;
    bcStrCopy((Registry_1409A3300*)nArg3, 1, g_0000000145D9385D);
}
