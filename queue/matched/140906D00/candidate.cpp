// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140906D00;
struct Object_140906D00_1;
struct Object_140906D00_2;
struct Object_140906D00
{
    long long _unk0x00[98];
};
struct Object_140906D00_1
{
    void* _unk0x00[2];
};
struct Object_140906D00_2
{
    void* _unk0x00[2];
};

extern char g_0000000149E908D8[];   // 0x0000000149E908D8
extern char g_0000000149E908E0[];   // 0x0000000149E908E0
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void* sub_00000001419A9270();   // 0x00000001419A9270
void* sub_00000001434D0C70(void*, unsigned char, int, void*, unsigned char, unsigned char);   // 0x00000001434D0C70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140906D00
void sub_0000000140906D00(int nArg1)
{
    if (nArg1 != -1 && nArg1)
    {
        LogWrite("LOCALE", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Data\\D2Data.cpp", 272, "Using Locale %s", sub_0000000140F4C340(nArg1));
        void* pLocal1 = sub_0000000140F4C340(nArg1);
        void* pLocal2 = sub_00000001419A9270();
        Object_140906D00 tLocal3;
        sub_0000000140340B00(&tLocal3, (void*)"%s/data/locales/data/%s/", pLocal2, pLocal1);
        sub_000000014033CA50((void*)"locale data overlay directory: %s\n", &tLocal3);
        Object_140906D00_1 tLocal5;
        void* pLocal4 = &tLocal5;
        *(long long*)g_0000000149E908D8 = (long long)sub_00000001434D0C70(from_c_str((Object_140384160*)pLocal4, &tLocal3), 1, 0x2713, 0, 0, 1);
        void* pLocal6 = sub_0000000140F4C340(nArg1);
        void* pLocal7 = sub_00000001419A9270();
        sub_0000000140340B00(&tLocal3, (void*)"%s/data/locales/audio/%s/", pLocal7, pLocal6);
        sub_000000014033CA50((void*)"locale audio overlay directory: %s\n", &tLocal3);
        Object_140906D00_2 tLocal9;
        void* pLocal8 = &tLocal9;
        *(long long*)g_0000000149E908E0 = (long long)sub_00000001434D0C70(from_c_str((Object_140384160*)pLocal8, &tLocal3), 1, 0x2714, 0, 0, 1);
    }
}
