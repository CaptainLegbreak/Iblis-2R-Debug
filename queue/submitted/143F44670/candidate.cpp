// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_14033A3B0;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14040DFB0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E350;
struct Object_14069E5D0;
struct Object_1406A3D40;
struct Object_140728670;
struct Object_1409D5AE0;
struct Object_1415B0380_1;
struct Object_1415B16D0;
struct UNIT;
struct Object_143F44670;
struct Object_143F44670_1;
struct Object_143F44670_2;
struct Object_143F44670_3;
struct Object_143F44670_4;
struct Object_143F44670_5;
struct Object_143F44670_6;
struct Object_143F44670_7;
struct Object_143F44670_8;
struct Object_143F44670_9;
struct Object_143F44670_10;
struct Object_143F44670_10;
struct Object_143F44670
{
    void* _unk0x00[2];
};
struct Object_143F44670_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F44670_2
{
    int n00;                            // 0x00
};
struct Object_143F44670_3
{
    void* _unk0x00[5];
};
struct Object_143F44670_4
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
    char _unk0xA4[0x2C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x67];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x127];
};
struct Object_143F44670_5
{
    void* _unk0x00[2];
};
struct Object_143F44670_6
{
    void* _unk0x00[5];
};
struct Object_143F44670_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F44670_8
{
    void* _unk0x00[5];
};
struct Object_143F44670_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F44670_10
{
    void* _unk0x00[2];
};

extern char g_00000001489C5ADF[];   // 0x00000001489C5ADF
extern char g_00000001489C68B0[];   // 0x00000001489C68B0
extern void* g_0000000149C90218;   // 0x0000000149C90218
extern int g_000000014B844D1C;   // 0x000000014B844D1C
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_00000001406A2CB0(void*, int);   // 0x00000001406A2CB0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_00000001408485D0(void*, void*, int, int, int);   // 0x00000001408485D0
void* sub_0000000140848EA0(void*, void*, int, int, int);   // 0x0000000140848EA0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_000000014158FB40(void*, Object_143F44670_10, void*, void*);   // 0x000000014158FB40
// iblis: differs a struct is passed by value
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
extern "C" unsigned long long strlen(const char*);
void* sub_0000000143F45C90(void*, int);   // 0x0000000143F45C90

namespace SkillsTreePanel { void Draw(Object_143F44670_1* pArg1); }
// 0x0000000143F44670
void SkillsTreePanel::Draw(Object_143F44670_1* pArg1)
{
    Object_143F44670 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489C68B0, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    void* pLocal4 = sub_0000000143F45C90(pArg1, g_000000014B844D1C);
    if (pLocal4)
    {
        void* pLocal5 = sub_00000001415B16D0((Object_1415B16D0*)pLocal4, g_0000000149C90218);
        if (pLocal5 && g_000000014B844D1C != 3)
        {
            unsigned int nLocal6 = 0;
            for (; (void*)(unsigned long long)nLocal6 < sub_000000014069E350((Object_14069E350*)pLocal5); ++nLocal6)
            {
                void* pLocal7 = sub_00000001406A2CB0(pLocal5, nLocal6);
                if (sub_00000001415E72B0(pLocal7) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal7))
                {
                    void* pLocal8 = sub_000000014039CEC0(sub_0000000140367E00());
                    int nLocal9 = ((Object_143F44670_2*)sub_00000001404C5B80(sub_00000001416C6200(pLocal7)))->n00;
                    void* pLocal10 = sub_00000001409D4A50(pLocal8, nLocal9, -1);
                    int nLocal11 = SkillsGetLevel((UNIT*)pLocal8, (Object_1409D5AE0*)pLocal10, 1, 0);
                    Object_143F44670_3 tLocal12;
                    InlineString16(&tLocal12);
                    Object_143F44670_4 tLocal13;
                    sub_000000014040DFB0((Object_14040DFB0*)(&tLocal13));
                    tLocal13.nD0 = 0;
                    tLocal13.n138 = 0;
                    Object_143F44670_5 tLocal14;
                    sub_000000014069E3F0(pLocal7, &tLocal14);
                    if ((nLocal11 > 0 && !SkillsGetLevel((UNIT*)pLocal8, (Object_1409D5AE0*)pLocal10, 0, 0)) || !sub_00000001406A3D40((Object_1406A3D40*)pLocal7))
                    {
                        Object_143F44670_6 tLocal15;
                        String_000000014005D040(&tLocal12, sub_00000001408485D0(&tLocal15, pLocal8, nLocal9, nLocal11, 0));
                        FreeBuffer(*(Buffer*)(&tLocal15));
                        Object_143F44670_7 tLocal16;
                        tLocal16.n00 = -24;
                        tLocal16.n04 = 3;
                        void* pLocal18;
                        void* pLocal17 = sub_00000001403576C0((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal14), (Object_14041E570*)(&pLocal18)), (Object_1403576C0_2*)(&tLocal16));
                        sub_0000000140728670((Object_140728670*)(&tLocal14), pLocal17);
                    }
                    else
                    {
                        Object_143F44670_8 tLocal19;
                        String_000000014005D040(&tLocal12, sub_0000000140848EA0(&tLocal19, pLocal8, nLocal9, nLocal11, 0));
                        FreeBuffer(*(Buffer*)(&tLocal19));
                        Object_143F44670_9 tLocal20;
                        tLocal20.n00 = 0;
                        tLocal20.n04 = 3;
                        void* pLocal22;
                        void* pLocal21 = sub_00000001403576C0((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal14), (Object_14041E570*)(&pLocal22)), (Object_1403576C0_2*)(&tLocal20));
                        sub_0000000140728670((Object_140728670*)(&tLocal14), pLocal21);
                        tLocal13.nA0 = 1;
                    }
                    Object_143F44670_10 tLocal23;
                    tLocal23 = *(Object_143F44670_10*)(&tLocal14);
                    void* pLocal24 = c_str(&tLocal12);
                    sub_000000014158FB40(pLocal24, tLocal23, &tLocal13, g_00000001489C5ADF);
                    FreeBuffer(*(Buffer*)(&tLocal12));
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
