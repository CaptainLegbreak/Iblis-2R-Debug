// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A95A0;
struct Object_14039A820;
struct Object_14039A820_1;
struct Object_14039A820
{
    void* _unk0x00[128];
};
struct Object_14039A820_1
{
    void* _unk0x00[128];
};

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
extern char g_0000000149D2C700[];   // 0x0000000149D2C700
extern char g_0000000149D2DF00[];   // 0x0000000149D2DF00
void* sub_00000001403A95A0(Object_1403A95A0*, void*);   // 0x00000001403A95A0

// 0x000000014039A820
void* sub_000000014039A820()
{
    int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 128; ++nLocal2)
        {
            ((long long*)((Object_14039A820*)g_0000000149D2C700 + nLocal1))[nLocal2] = 0;
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 128; ++nLocal3)
        {
            ((long long*)((Object_14039A820_1*)g_0000000149D2DF00 + nLocal1))[nLocal3] = 0;
        }
    }
    int nLocal4 = -1;
    return sub_00000001403A95A0((Object_1403A95A0*)g_0000000149D2C6C0, &nLocal4);
}
