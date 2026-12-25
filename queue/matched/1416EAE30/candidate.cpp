// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416EAE30;
struct Object_1416EAE30_1;
struct Object_1416EAE30
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_1416EAE30_1
{
    long long _unk0x00[10];
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
extern char g_000000014ADC93D8[];   // 0x000000014ADC93D8
// iblis: differs only its bytes are used here
extern bool gbKoreanFonts;   // 0x000000014ADC93E1
extern int g_000000014ADC94B4;   // 0x000000014ADC94B4
void sub_0000000141418F50(void*);   // 0x0000000141418F50
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void sub_00000001416EC9C0(int);   // 0x00000001416EC9C0
void sub_00000001416ECA50(int);   // 0x00000001416ECA50
void FONT_BuildFontPath(int, char*, unsigned long long);   // 0x00000001416ECCE0
void sub_00000001416ED000(int);   // 0x00000001416ED000
int sub_00000001416F0830(void*);   // 0x00000001416F0830
int sub_0000000143701630();   // 0x0000000143701630
void* sub_0000000143EABFD0(void*);   // 0x0000000143EABFD0

// 0x00000001416EAE30
int sub_00000001416EAE30(int nArg1)
{
    int nLocal1 = g_0000000149A21920;
    int nLocal2 = (unsigned int)sub_0000000143701630() / 1000;
    if (nLocal1 == nArg1)
    {
        ((Object_1416EAE30*)g_000000014ADC9060)[nArg1].n20 = nLocal2;
        return nLocal1;
    }
    g_0000000149A21920 = nArg1;
    if (!((Object_1416EAE30*)g_000000014ADC9060)[nArg1].p00 && !UISystem::GetRenderingToHD())
    {
        Object_1416EAE30_1 tLocal3;
        FONT_BuildFontPath(nArg1, (char*)(&tLocal3), (unsigned long long)(unsigned int)sub_00000001416F0830(&tLocal3));
        ((Object_1416EAE30*)g_000000014ADC9060)[nArg1].p00 = sub_0000000143EABFD0(&tLocal3);
        sub_00000001416ED000(nArg1);
        ((Object_1416EAE30*)g_000000014ADC9060)[nArg1].n20 = nLocal2;
    }
    if ((unsigned int)(nLocal2 - g_000000014ADC94B4) > 600)
    {
        g_000000014ADC94B4 = nLocal2;
        int nLocal4 = 0;
        for (; nLocal4 < 14; ++nLocal4)
        {
            if (nLocal4 != nArg1 && (unsigned int)(nLocal2 - ((Object_1416EAE30*)g_000000014ADC9060)[nLocal4].n20) > 240 && ((Object_1416EAE30*)g_000000014ADC9060)[nLocal4].p00)
            {
                sub_0000000141418F50(((Object_1416EAE30*)g_000000014ADC9060)[nLocal4].p00);
                ((Object_1416EAE30*)g_000000014ADC9060)[nLocal4].p00 = 0;
            }
        }
    }
    if (gbKoreanFonts)
    {
        if (nArg1 == 13)
        {
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416ECA50;
        }
        else
        {
            *(long long*)g_000000014ADC93D8 = (long long)sub_00000001416EC9C0;
        }
    }
    return nLocal1;
}
