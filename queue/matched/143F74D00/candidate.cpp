// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14040D670;
struct Object_14069E330;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_1415B0380_1;
struct Object_142A47E70;
struct Setting_0000000140093760;
struct Object_143F74D00;
struct Object_143F74D00_1;
struct Object_143F74D00_2;
struct Object_143F74D00_3;
struct Object_143F74D00_4;
struct Object_143F74D00_5;
struct Object_143F74D00
{
    void* _unk0x00[2];
};
struct Object_143F74D00_1
{
    float f00;                          // 0x00
};
struct Object_143F74D00_2
{
    void* _unk0x00[2];
};
struct Object_143F74D00_3
{
    char _unk0x00[0x15A8];
    float f15A8;                        // 0x15A8
    float f15AC;                        // 0x15AC
    char _unk0x15B0[0x4];
    float f15B4;                        // 0x15B4
    float f15B8;                        // 0x15B8
    float f15BC;                        // 0x15BC
    float f15C0;                        // 0x15C0
};
struct Object_143F74D00_4
{
    void* _unk0x00[2];
};
struct Object_143F74D00_5
{
    int n00;                            // 0x00
    int _unk0x04;
};

extern char g_00000001489CE570[];   // 0x00000001489CE570
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void sub_0000000140411890(void*, void*, void*);   // 0x0000000140411890
int sub_0000000140412B80();   // 0x0000000140412B80
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069F900(Object_14069F900_1*, Object_14069F900*);   // 0x000000014069F900
void* sub_000000014158F130();   // 0x000000014158F130
void* sub_000000014158F190();   // 0x000000014158F190
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

namespace AutoMapPanel { void Draw(Object_143F74D00_3* pArg1); }
// 0x0000000143F74D00
void AutoMapPanel::Draw(Object_143F74D00_3* pArg1)
{
    Object_143F74D00 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489CE570, 1);
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    float fLocal4 = (float)sub_0000000142A47E70((Object_142A47E70*)AutomapFadeAllOpacity()) / 100.0f;
    float fLocal5 = ((Object_143F74D00_1*)sub_0000000140539080(&fLocal4, &fLocal3, &fLocal2))->f00;
    if (sub_0000000140412B80() == 1)
    {
        Object_143F74D00_2 tLocal6;
        sub_000000014069E3F0(pArg1, &tLocal6);
        void* pLocal7;
        sub_000000014069F900((Object_14069F900_1*)(&tLocal6), (Object_14069F900*)(&pLocal7));
        float aLocal8[] = { sub_000000014069E380((Object_14069E330*)pArg1) * pArg1->f15AC, pArg1->f15B4, pArg1->f15B8, pArg1->f15BC, pArg1->f15C0, fLocal5 };
        sub_0000000140411890(&tLocal6, &pLocal7, aLocal8);
    }
    else
    {
        void* pLocal9 = sub_000000014158F130();
        void* pLocal10 = sub_000000014158F190();
        Object_143F74D00_4 tLocal11;
        sub_000000014040D670((Object_14040D670*)(&tLocal11), pLocal9, pLocal10);
        Object_143F74D00_5 tLocal12;
        sub_000000014069F900((Object_14069F900_1*)(&tLocal11), (Object_14069F900*)(&tLocal12));
        switch (sub_00000001403F2ED0())
        {
        case 1:
            tLocal12.n00 -= sub_0000000140348780() / 4;
            break;
        case 2:
            tLocal12.n00 += sub_0000000140348780() / 4;
        }
        float aLocal13[] = { sub_000000014069E380((Object_14069E330*)pArg1) * pArg1->f15A8, pArg1->f15B4, pArg1->f15B8, pArg1->f15BC, pArg1->f15C0, fLocal5 };
        sub_0000000140411890(&tLocal11, &tLocal12, aLocal13);
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}
