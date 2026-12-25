// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_1416EAB60;
struct Object_1416EAB60_1;
struct Object_1416EAB60
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
};
struct Object_1416EAB60_1
{
    long long _unk0x00[10];
};

extern int g_0000000149A21924;   // 0x0000000149A21924
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
extern char g_000000014ADC93D8[];   // 0x000000014ADC93D8
// iblis: differs only its bytes are used here
extern bool gbKoreanFonts;   // 0x000000014ADC93E1
extern char gszFontLanguage[];   // 0x000000014ADC93E8
void sub_0000000140BC0380(Registry_1409A3300*, void*);   // 0x0000000140BC0380
int sub_0000000140F44B20();   // 0x0000000140F44B20
void sub_00000001416EC9C0(int);   // 0x00000001416EC9C0
void sub_00000001416ECA50(int);   // 0x00000001416ECA50
void FONT_BuildFontPath(int, char*, unsigned long long);   // 0x00000001416ECCE0
void sub_00000001416ED000(int);   // 0x00000001416ED000
int sub_00000001416F0830(void*);   // 0x00000001416F0830
void* sub_0000000143EABFD0(void*);   // 0x0000000143EABFD0

// 0x00000001416EAB60
void sub_00000001416EAB60()
{
    int nLocal1 = sub_0000000140F44B20();
    gbKoreanFonts = 0;
    g_0000000149A21924 = 16;
    if (nLocal1 < 6)
    {
        sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"latin\\");
        *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416EC9C0;
    }
    else
    {
        switch (nLocal1)
        {
        case 12:
            gbKoreanFonts = 1;
            sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"latin\\");
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416EC9C0;
            break;
        case 6:
            g_0000000149A21924 = 14;
            sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"latin\\");
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416ECA50;
            break;
        case 7:
            sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"kor\\");
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416ECA50;
            break;
        case 8:
        case 9:
            g_0000000149A21924 = 14;
            sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"chi\\");
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416ECA50;
            break;
        case 10:
            g_0000000149A21924 = 13;
            sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"latin2\\");
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416ECA50;
            break;
        default:
            sub_0000000140BC0380((Registry_1409A3300*)gszFontLanguage, (void*)"latin\\");
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416ECA50;
        }
    }
    if (!((Object_1416EAB60*)g_000000014ADC9060)[1].p00)
    {
        Object_1416EAB60_1 tLocal2;
        FONT_BuildFontPath(1, (char*)(&tLocal2), (unsigned long long)(unsigned int)sub_00000001416F0830(&tLocal2));
        ((Object_1416EAB60*)g_000000014ADC9060)[1].p00 = sub_0000000143EABFD0(&tLocal2);
        sub_00000001416ED000(1);
    }
}
