// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140906770;
struct Object_140906770_1;
struct Object_140906770_2;
struct Object_140906770_3;
struct Object_140906770_4;
struct Object_140906770_5;
struct Object_140906770_6;
struct Object_140906770_7;
struct Object_140906770_8;
struct Object_140906770_9;
struct Object_140906770_10;
struct Object_140906770
{
    long long _unk0x00[98];
};
struct Object_140906770_1
{
    void* _unk0x00[2];
};
struct Object_140906770_2
{
    void* _unk0x00[2];
};
struct Object_140906770_3
{
    void* _unk0x00[2];
};
struct Object_140906770_4
{
    void* _unk0x00[2];
};
struct Object_140906770_5
{
    void* _unk0x00[2];
};
struct Object_140906770_6
{
    void* _unk0x00[2];
};
struct Object_140906770_7
{
    void* _unk0x00[2];
};
struct Object_140906770_8
{
    void* _unk0x00[2];
};
struct Object_140906770_9
{
    void* _unk0x00[2];
};
struct Object_140906770_10
{
    void* _unk0x00[3];
};

extern char g_0000000149E908D8[];   // 0x0000000149E908D8
extern char g_0000000149E908E0[];   // 0x0000000149E908E0
extern char g_0000000149E908E8[];   // 0x0000000149E908E8
extern char g_0000000149E908F0[];   // 0x0000000149E908F0
extern char g_0000000149E908F8[];   // 0x0000000149E908F8
extern void* g_0000000149E90900;   // 0x0000000149E90900
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void* sub_00000001434D11C0(void*, void*, void*, int);   // 0x00000001434D11C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140906770
void sub_0000000140906770(int nArg1)
{
    if (nArg1 != -1 && nArg1)
    {
        LogWrite("LOCALE", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 218, "Using Locale %s", sub_0000000140F4C340(nArg1));
        Object_140906770 tLocal1;
        sub_0000000140340B00(&tLocal1, (void*)"locales/data/%s/data/local", sub_0000000140F4C340(nArg1));
        Object_140906770_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = from_c_str((Object_140384160*)pLocal2, &tLocal1);
        Object_140906770_2 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = from_c_str((Object_140384160*)pLocal5, (void*)"data/local");
        void* pLocal8 = g_0000000149E90900;
        *(long long*)g_0000000149E908D8 = (long long)sub_00000001434D11C0(pLocal8, pLocal7, pLocal4, 0x32C8);
        sub_000000014033CA50((void*)"locale overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908D8)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 227, "Failed to load localized data path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/audio/%s/data/local", sub_0000000140F4C340(nArg1));
        Object_140906770_3 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = from_c_str((Object_140384160*)pLocal9, &tLocal1);
        Object_140906770_4 tLocal13;
        void* pLocal12 = &tLocal13;
        void* pLocal14 = from_c_str((Object_140384160*)pLocal12, (void*)"data/local");
        void* pLocal15 = g_0000000149E90900;
        *(long long*)g_0000000149E908E0 = (long long)sub_00000001434D11C0(pLocal15, pLocal14, pLocal11, 0x32C8);
        sub_000000014033CA50((void*)"locale audio overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908E0)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 236, "Failed to load localized audio path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/data/%s/data/hd/local", sub_0000000140F4C340(nArg1));
        Object_140906770_5 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18 = from_c_str((Object_140384160*)pLocal16, &tLocal1);
        Object_140906770_6 tLocal20;
        void* pLocal19 = &tLocal20;
        void* pLocal21 = from_c_str((Object_140384160*)pLocal19, (void*)"data/hd/local");
        void* pLocal22 = g_0000000149E90900;
        *(long long*)g_0000000149E908E8 = (long long)sub_00000001434D11C0(pLocal22, pLocal21, pLocal18, 0x32C8);
        sub_000000014033CA50((void*)"locale overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908E8)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 244, "Failed to load localized data path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/data/%s/data/hd/global/video", sub_0000000140F4C340(nArg1));
        Object_140906770_7 tLocal24;
        void* pLocal23 = &tLocal24;
        void* pLocal25 = from_c_str((Object_140384160*)pLocal23, &tLocal1);
        Object_140906770_8 tLocal27;
        void* pLocal26 = &tLocal27;
        void* pLocal28 = from_c_str((Object_140384160*)pLocal26, (void*)"data/hd/global/video");
        void* pLocal29 = g_0000000149E90900;
        *(long long*)g_0000000149E908F0 = (long long)sub_00000001434D11C0(pLocal29, pLocal28, pLocal25, 0x32C8);
        sub_000000014033CA50((void*)"locale overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908F0)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 253, "Failed to load localized data path: %s", &tLocal1);
        }
        sub_0000000140340B00(&tLocal1, (void*)"locales/audio/%s/data/hd/local", sub_0000000140F4C340(nArg1));
        Object_140906770_9 tLocal31;
        void* pLocal30 = &tLocal31;
        void* pLocal32 = from_c_str((Object_140384160*)pLocal30, &tLocal1);
        Object_140906770_10 tLocal34;
        void* pLocal33 = &tLocal34;
        void* pLocal35 = from_c_str((Object_140384160*)pLocal33, (void*)"data/hd/local");
        void* pLocal36 = g_0000000149E90900;
        *(long long*)g_0000000149E908F8 = (long long)sub_00000001434D11C0(pLocal36, pLocal35, pLocal32, 0x32C8);
        sub_000000014033CA50((void*)"locale audio overlay directory: %s\n", &tLocal1);
        if (!*(long long*)g_0000000149E908F8)
        {
            LogWrite("LOCALE", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 262, "Failed to load localized audio path: %s", &tLocal1);
        }
    }
}
