// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144B25870;
struct Object_144B25870_1;
struct Object_144B25870_2;
struct Object_144B25870_3;
struct Object_144B25870_4;
struct Object_144B25870_5;
struct Object_144B25870_6;
struct Object_144B25870_7;
struct Object_144B25870_8;
struct Object_144B25870_9;
struct Object_144B25870_10;
struct Object_144B25870_11;
struct Object_144B25870_12;
struct Object_144B25870_13;
struct Object_144B25870_14;
struct Object_144B25870_15;
struct Object_144B25870
{
    long long _unk0x00[7];
};
struct Object_144B25870_1
{
    long long _unk0x00[5];
};
struct Object_144B25870_2
{
    long long _unk0x00[38];
};
struct Object_144B25870_3
{
    void* _unk0x00[2];
};
struct Object_144B25870_4
{
    void* _unk0x00[2];
};
struct Object_144B25870_5
{
    void* _unk0x00[2];
};
struct Object_144B25870_6
{
    long long _unk0x00[38];
};
struct Object_144B25870_7
{
    void* _unk0x00[2];
};
struct Object_144B25870_8
{
    void* _unk0x00[2];
};
struct Object_144B25870_9
{
    void* _unk0x00[2];
};
struct Object_144B25870_10
{
    void* _unk0x00[2];
};
struct Object_144B25870_11
{
    long long _unk0x00[38];
};
struct Object_144B25870_12
{
    void* _unk0x00[2];
};
struct Object_144B25870_13
{
    void* _unk0x00[2];
};
struct Object_144B25870_14
{
    void* _unk0x00[2];
};
struct Object_144B25870_15
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
extern "C" int fclose(void*);
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
int sub_0000000143AE77D0(void*, void*, void*);   // 0x0000000143AE77D0
extern "C" int* _errno();
extern "C" int ferror(void*);
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F710(void*, void*);   // 0x0000000144A2F710
void* sub_0000000144A2F790(void*, void*);   // 0x0000000144A2F790
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A31000(void*, void*, void*);   // 0x0000000144A31000
void* sub_0000000144A31080(void*, void*, void*);   // 0x0000000144A31080
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AFE5A0(unsigned long long, unsigned long long, void*);   // 0x0000000144AFE5A0
void* sub_0000000144AFFFD0(void*, void*);   // 0x0000000144AFFFD0
void* sub_0000000144B000D0(void*, void*, void*);   // 0x0000000144B000D0
void sub_0000000144B26B80(void*, void*);   // 0x0000000144B26B80
void* sub_0000000144B26BC0(void*, void*);   // 0x0000000144B26BC0
void sub_0000000144B26C00(void*, void*);   // 0x0000000144B26C00
void* sub_0000000144B26C40(void*, void*, void*);   // 0x0000000144B26C40
void* sub_0000000144B26C80(void*, void*, void*);   // 0x0000000144B26C80
void* sub_0000000144B26CC0(void*, void*, void*);   // 0x0000000144B26CC0

// 0x0000000144B25870
bool sub_0000000144B25870(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
    Object_144B25870 tLocal1;
    sub_000000014376D780(&tLocal1);
    if (!sub_0000000144A512F0(pArg1, &tLocal1, 1, 0xFFFD))
    {
        Object_144B25870_1 tLocal2;
        InlineString16(&tLocal2);
        void* pLocal3 = sub_0000000140363840(pArg1);
        void* pLocal4 = c_str(pArg1);
        sub_0000000144AFE5A0((unsigned long long)pLocal4, (unsigned long long)pLocal3, &tLocal2);
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal5 = sub_0000000144A376D0(0);
                int nLocal6 = sub_0000000144AC1CC0();
                Object_144B25870_2 tLocal7;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal7), nLocal6, pLocal5, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp", 68);
                Object_144B25870_3 tLocal9;
                void* pLocal8 = sub_0000000144A2F790(&tLocal7, sub_0000000144A31080(&tLocal9, (void*)"event", (void*)"cannot_convert_to_unicode"));
                Object_144B25870_4 tLocal11;
                void* pLocal10 = sub_0000000144B26C80(&tLocal11, (void*)"method", (void*)"filesystem::detail::SaveFile");
                void* pLocal12 = sub_0000000144B26BC0(pLocal8, pLocal10);
                Object_144B25870_5 tLocal14;
                void* pLocal13 = sub_0000000144B26CC0(&tLocal14, (void*)"filename_in_hex", &tLocal2);
                sub_0000000144B26C00(pLocal12, pLocal13);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal7));
            }
        } while (false);
        unsigned char nLocal15 = 0;
        FreeBuffer(*(Buffer*)(&tLocal2));
        sub_000000014337E900(&tLocal1);
        return *(bool*)&nLocal15;
    }
    void* pLocal16 = 0;
    int nLocal17 = sub_0000000143AE77D0(&pLocal16, sub_00000001433B29D0(&tLocal1), nArg4 ? (void*)"a" : (void*)"w");
    if (nLocal17)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal18 = sub_0000000144A376D0(0);
                int nLocal19 = sub_0000000144AC1CC0();
                Object_144B25870_6 tLocal20;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal20), nLocal19, pLocal18, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp", 81);
                Object_144B25870_7 tLocal22;
                void* pLocal21 = sub_0000000144A2F650(&tLocal20, sub_0000000144A30F40(&tLocal22, (void*)"event", (void*)"failed_to_open_file"));
                Object_144B25870_8 tLocal24;
                void* pLocal23 = sub_0000000144B26C80(&tLocal24, (void*)"method", (void*)"filesystem::detail::SaveFile");
                void* pLocal25 = sub_0000000144B26BC0(pLocal21, pLocal23);
                Object_144B25870_9 tLocal27;
                void* pLocal26 = sub_0000000144B000D0(&tLocal27, (void*)"filename", pArg1);
                void* pLocal28 = sub_0000000144AFFFD0(pLocal25, pLocal26);
                Object_144B25870_10 tLocal30;
                void* pLocal29 = sub_0000000144B26C40(&tLocal30, (void*)"error", _errno());
                sub_0000000144B26B80(pLocal28, pLocal29);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal20));
            }
        } while (false);
        unsigned char nLocal31 = 0;
        sub_000000014337E900(&tLocal1);
        return *(bool*)&nLocal31;
    }
    unsigned long long nLocal32 = fwrite(pArg2, 1, nArg3, pLocal16);
    if (nLocal32 < nArg3 && ferror(pLocal16))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal33 = sub_0000000144A376D0(0);
                int nLocal34 = sub_0000000144AC1CC0();
                Object_144B25870_11 tLocal35;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal35), nLocal34, pLocal33, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp", 92);
                Object_144B25870_12 tLocal37;
                void* pLocal36 = sub_0000000144A2F710(&tLocal35, sub_0000000144A31000(&tLocal37, (void*)"event", (void*)"failed_to_write_to_file"));
                Object_144B25870_13 tLocal39;
                void* pLocal38 = sub_0000000144B26C80(&tLocal39, (void*)"method", (void*)"filesystem::detail::SaveFile");
                void* pLocal40 = sub_0000000144B26BC0(pLocal36, pLocal38);
                Object_144B25870_14 tLocal42;
                void* pLocal41 = sub_0000000144B000D0(&tLocal42, (void*)"filename", pArg1);
                void* pLocal43 = sub_0000000144AFFFD0(pLocal40, pLocal41);
                Object_144B25870_15 tLocal45;
                void* pLocal44 = sub_0000000144B26C40(&tLocal45, (void*)"error", _errno());
                sub_0000000144B26B80(pLocal43, pLocal44);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal35));
            }
        } while (false);
        fclose(pLocal16);
        unsigned char nLocal46 = 0;
        sub_000000014337E900(&tLocal1);
        return *(bool*)&nLocal46;
    }
    fclose(pLocal16);
    unsigned char nLocal47 = 1;
    sub_000000014337E900(&tLocal1);
    return *(bool*)&nLocal47;
}
