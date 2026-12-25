// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143469610;
struct Object_1434696A0;
struct Object_1434696D0;
struct Object_14346A170;
struct Object_14345CF40;
struct Object_14345CF40
{
    long long _unk0x00[26];
};

extern int g_000000014B079C4C;   // 0x000000014B079C4C
extern void** g_000000014B079C58;   // 0x000000014B079C58
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
bool sub_000000014345CEE0();   // 0x000000014345CEE0
bool sub_000000014345D270(int);   // 0x000000014345D270
void* sub_0000000143468FA0(void*, void*, void*);   // 0x0000000143468FA0
void sub_00000001434690E0(void*);   // 0x00000001434690E0
int sub_0000000143469610(Object_143469610*);   // 0x0000000143469610
void sub_00000001434696A0(Object_1434696A0*);   // 0x00000001434696A0
char sub_00000001434696D0(Object_1434696D0*);   // 0x00000001434696D0
void* sub_00000001434699C0(void*, void*, void*, void*);   // 0x00000001434699C0
void* sub_000000014346A170(Object_14346A170*, void*, void*, int*);   // 0x000000014346A170
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014345CF40
void sub_000000014345CF40()
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    !g_000000014B079C58 || (_wassert(L"_installedLocales == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\locavailable.cpp", 134), 0);
    !g_000000014B079C4C || (_wassert(L"_installedLocalesCount == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\locavailable.cpp", 135), 0);
    g_000000014B079C4C = 0;
    Object_14345CF40 tLocal4;
    sub_000000014346A8E0(&tLocal4);
    pLocal1 = sub_0000000143468FA0(0, (void*)"res_index", &nLocal2);
    sub_000000014346A170((Object_14346A170*)pLocal1, (void*)"InstalledLocales", &tLocal4, &nLocal2);
    if ((char)sub_000000014345D270(nLocal2))
    {
        int nLocal5 = sub_0000000143469610((Object_143469610*)(&tLocal4));
        g_000000014B079C58 = (void**)sub_000000014533DA20((void*)((long long)(nLocal5 + 1) << 3));
        if (g_000000014B079C58)
        {
            sub_00000001434696A0((Object_1434696A0*)(&tLocal4));
            while (sub_00000001434696D0((Object_1434696D0*)(&tLocal4)))
            {
                sub_00000001434699C0(&tLocal4, 0, &((void**)g_000000014B079C58)[nLocal3++], &nLocal2);
            }
            ((long long*)g_000000014B079C58)[nLocal3] = 0;
            g_000000014B079C4C = nLocal5;
            sub_0000000143434BB0(7, (void*)sub_000000014345CEE0);
        }
    }
    sub_00000001434690E0(&tLocal4);
    sub_00000001434690E0(pLocal1);
}
