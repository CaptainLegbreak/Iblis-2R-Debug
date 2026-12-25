// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
struct Object_14033A3B0;
struct Object_14040DD50;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_140536900;
struct Object_140536900_1;
struct Object_140536900_2;
struct Object_140536900_3;
struct Object_140536900
{
    void* _unk0x00[2];
};
struct Object_140536900_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_140536900_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140536900_3
{
    int n00;                            // 0x00
};

extern char g_0000000145C247A0[];   // 0x0000000145C247A0
extern unsigned char g_0000000149965C51;   // 0x0000000149965C51
extern char g_0000000149DC71C0[];   // 0x0000000149DC71C0
extern int g_0000000149DC729C;   // 0x0000000149DC729C
extern void* g_0000000149DC72E0[];   // 0x0000000149DC72E0
bool sub_0000000140336690();   // 0x0000000140336690
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001405371B0();   // 0x00000001405371B0
float GetScale_14019F160();   // 0x000000014158F060
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001436EDCA0(void*, unsigned char);   // 0x00000001436EDCA0
void* sub_00000001436EDD40(void*);   // 0x00000001436EDD40
void sub_00000001436EDD70(void*, void*, int);   // 0x00000001436EDD70

// 0x0000000140536900
void CursorDrawIcon(void* pArg1)
{
    Object_140536900 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C247A0, 1);
    int nLocal2 = g_0000000149DC729C;
    void* pLocal3 = sub_00000001416CC800();
    unsigned char nLocal4 = 1;
    if (sub_0000000140336690())
    {
        nLocal4 = 0;
    }
    else
    {
        nLocal4 = g_0000000149965C51;
    }
    if (!GetSystemMetrics(19) || sub_0000000140481490())
    {
        nLocal4 = 0;
    }
    if (nLocal4)
    {
        sub_00000001436EDCA0(pLocal3, 1);
        if (sub_00000001436EDD40(pLocal3) != (void*)((long long*)g_0000000149DC72E0)[nLocal2])
        {
            sub_00000001436EDD70(pLocal3, (void*)((long long*)g_0000000149DC72E0)[nLocal2], 0);
        }
    }
    else
    {
        sub_00000001436EDCA0(pLocal3, 0);
        Object_140536900_1 tLocal5;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal5));
        tLocal5.n18 = nLocal2;
        void* pLocal6 = &((Object_140536900_2*)g_0000000149DC71C0)[((Object_140536900_3*)sub_00000001405371B0())->n00].n08;
        sub_00000001415B6B30((Object_1415B6B30*)pLocal6, (Object_1415B6B30_1*)(&pArg1), (Object_1415B7510*)(&tLocal5), GetScale_14019F160());
    }
    sub_000000014033AAB0(&tLocal1);
}
