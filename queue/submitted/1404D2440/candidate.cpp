// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D2440;
struct Object_1404D2440_1;
struct Object_1404D2440
{
    int _unk0x00[7];
};
struct Object_1404D2440_1
{
    int _unk0x00[7];
};

extern char g_0000000149D5FA60[];   // 0x0000000149D5FA60
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
extern char g_0000000149D60000[];   // 0x0000000149D60000
void sub_00000001404D47E0(void*);   // 0x00000001404D47E0

// 0x00000001404D2440
void sub_00000001404D2440()
{
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 16; ++nLocal1)
    {
        sub_00000001404D47E0((Object_1404D2440*)g_0000000149D5FA60 + nLocal1);
    }
    int nLocal2 = 0;
    for (; (unsigned long long)(long long)nLocal2 < 32; ++nLocal2)
    {
        sub_00000001404D47E0((Object_1404D2440_1*)g_0000000149D5FC70 + nLocal2);
        ((int*)g_0000000149D60000)[nLocal2] = 3;
    }
}
