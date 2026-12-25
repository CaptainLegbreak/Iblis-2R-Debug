// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
struct Object_14033A3B0;
struct Object_14040DD50;
struct Object_1415B69A0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_140536A60;
struct Object_140536A60_1;
struct Object_140536A60_2;
struct Object_140536A60_3;
struct Object_140536A60_4;
struct Object_140536A60
{
    void* _unk0x00[3];
};
struct Object_140536A60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140536A60_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_140536A60_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x93];
};
struct Object_140536A60_4
{
    int n00;                            // 0x00
};

extern char g_0000000145C247C8[];   // 0x0000000145C247C8
extern unsigned char g_0000000149965C51;   // 0x0000000149965C51
extern char g_0000000149DC71C0[];   // 0x0000000149DC71C0
extern float g_0000000149DC72A0;   // 0x0000000149DC72A0
bool sub_0000000140336690();   // 0x0000000140336690
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
float bcAbs(float);   // 0x000000014041B140
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001405371B0();   // 0x00000001405371B0
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001415B69A0(Object_1415B69A0*);   // 0x00000001415B69A0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001436EDCA0(void*, unsigned char);   // 0x00000001436EDCA0
void* sub_00000001436EDD40(void*);   // 0x00000001436EDD40
void sub_00000001436EDD70(void*, void*, int);   // 0x00000001436EDD70

// 0x0000000140536A60
void CursorDrawHand(void* pArg1)
{
    Object_140536A60 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C247C8, 1);
    void* pLocal2 = &((Object_140536A60_1*)g_0000000149DC71C0)[((Object_140536A60_2*)sub_00000001405371B0())->n00].n08;
    int nLocal3 = sub_00000001415B69A0((Object_1415B69A0*)pLocal2);
    float fLocal4 = g_0000000149DC72A0;
    void* pLocal5 = sub_00000001416CC800();
    unsigned char nLocal6 = 1;
    if (sub_0000000140336690())
    {
        nLocal6 = 0;
    }
    else
    {
        nLocal6 = g_0000000149965C51;
    }
    if (!GetSystemMetrics(19) || sub_0000000140481490())
    {
        nLocal6 = 0;
    }
    if (nLocal6)
    {
        sub_00000001436EDCA0(pLocal5, 1);
        if (sub_00000001436EDD40(pLocal5) != ((Object_140536A60_2*)sub_00000001405371B0())->p10)
        {
            sub_00000001436EDD70(pLocal5, ((Object_140536A60_2*)sub_00000001405371B0())->p10, (int)(long long)(fLocal4 * 1000.0f * bcAbs(((Object_140536A60_2*)sub_00000001405371B0())->f08)));
        }
    }
    else
    {
        if (0.0f > ((Object_140536A60_2*)sub_00000001405371B0())->f08)
        {
            fLocal4 = 1.0f - fLocal4;
        }
        Object_140536A60_3 tLocal7;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal7));
        tLocal7.n1C = 1;
        int nLocal8 = nLocal3 - 1;
        int nLocal9 = 0;
        int nLocal10 = (int)(fLocal4 * (float)nLocal3);
        tLocal7.n18 = ((Object_140536A60_4*)sub_0000000140352A80(&nLocal10, &nLocal9, &nLocal8))->n00;
        sub_00000001436EDCA0(pLocal5, 0);
        sub_00000001415B6B30((Object_1415B6B30*)pLocal2, (Object_1415B6B30_1*)(&pArg1), (Object_1415B7510*)(&tLocal7), GetScale_14019F160());
    }
    sub_000000014033AAB0(&tLocal1);
}
