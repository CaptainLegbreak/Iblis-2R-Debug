// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A95A0;
struct UNIT;
struct Object_14039C3D0;
struct Object_14039C3D0_1;
struct Object_14039C3D0_2;
struct Object_14039C3D0_3;
struct Object_14039C3D0
{
    void* _unk0x00[128];
};
struct Object_14039C3D0_1
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
};
struct Object_14039C3D0_2
{
    void* _unk0x00[128];
};
struct Object_14039C3D0_3
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
};

extern char g_0000000145BD5B98[];   // 0x0000000145BD5B98
extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
extern char g_0000000149D2C700[];   // 0x0000000149D2C700
extern char g_0000000149D2DF00[];   // 0x0000000149D2DF00
void sub_00000001403A0440(UNIT*);   // 0x00000001403A0440
void* sub_00000001403A95A0(Object_1403A95A0*, void*);   // 0x00000001403A95A0

// 0x000000014039C3D0
void* sub_000000014039C3D0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 128; ++nLocal2)
        {
            Object_14039C3D0_1* pLocal3 = (Object_14039C3D0_1*)((long long*)((Object_14039C3D0*)g_0000000149D2C700 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal2];
            while (pLocal3)
            {
                void* pLocal4 = pLocal3->p158;
                sub_00000001403A0440((UNIT*)pLocal3);
                pLocal3 = (Object_14039C3D0_1*)pLocal4;
                ((long long*)((Object_14039C3D0*)g_0000000149D2C700 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal2] = (long long)pLocal3;
            }
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal5 = 0;
        for (; nLocal5 < 128; ++nLocal5)
        {
            Object_14039C3D0_3* pLocal6 = (Object_14039C3D0_3*)((long long*)((Object_14039C3D0_2*)g_0000000149D2DF00 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal5];
            while (pLocal6)
            {
                void* pLocal7 = pLocal6->p158;
                sub_00000001403A0440((UNIT*)pLocal6);
                pLocal6 = (Object_14039C3D0_3*)pLocal7;
                ((long long*)((Object_14039C3D0_2*)g_0000000149D2DF00 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal5] = (long long)pLocal6;
            }
        }
    }
    int nLocal8 = -1;
    return sub_00000001403A95A0((Object_1403A95A0*)g_0000000149D2C6C0, &nLocal8);
}
