// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144B25EC0;
struct Object_144B25EC0_1;
struct Object_144B25EC0_2;
struct Object_144B25EC0_3;
struct Object_144B25EC0_4;
struct Object_144B25EC0_5;
struct Object_144B25EC0_6;
struct Object_144B25EC0_7;
struct Object_144B25EC0_8;
struct Object_144B25EC0_9;
struct Object_144B25EC0_10;
struct Object_144B25EC0_11;
struct Object_144B25EC0_12;
struct Object_144B25EC0_13;
struct Object_144B25EC0_14;
struct Object_144B25EC0_15;
struct Object_144B25EC0
{
    long long _unk0x00[7];
};
struct Object_144B25EC0_1
{
    long long _unk0x00[6];
};
struct Object_144B25EC0_2
{
    long long _unk0x00[38];
};
struct Object_144B25EC0_3
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_4
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_5
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_6
{
    long long _unk0x00[38];
};
struct Object_144B25EC0_7
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_8
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_9
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_10
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_11
{
    long long _unk0x00[38];
};
struct Object_144B25EC0_12
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_13
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_14
{
    void* _unk0x00[2];
};
struct Object_144B25EC0_15
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
extern "C" int fclose(void*);
int sub_0000000143AE77D0(void*, void*, void*);   // 0x0000000143AE77D0
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
int sub_0000000143AEA650(void*);   // 0x0000000143AEA650
extern "C" int* _errno();
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A2F790(void*, void*);   // 0x0000000144A2F790
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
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

// 0x0000000144B25EC0
bool sub_0000000144B25EC0(void* pArg1, void* pArg2)
{
    Object_144B25EC0 tLocal1;
    sub_000000014376D780(&tLocal1);
    if (!sub_0000000144A512F0(pArg1, &tLocal1, 1, 0xFFFD))
    {
        Object_144B25EC0_1 tLocal2;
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
                Object_144B25EC0_2 tLocal7;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal7), nLocal6, pLocal5, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp", 114);
                Object_144B25EC0_3 tLocal9;
                void* pLocal8 = sub_0000000144A2F790(&tLocal7, sub_0000000144A31080(&tLocal9, (void*)"event", (void*)"cannot_convert_to_unicode"));
                Object_144B25EC0_4 tLocal11;
                void* pLocal10 = sub_0000000144B26C80(&tLocal11, (void*)"method", (void*)"filesystem::detail::LoadFile");
                void* pLocal12 = sub_0000000144B26BC0(pLocal8, pLocal10);
                Object_144B25EC0_5 tLocal14;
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
    int nLocal17 = sub_0000000143AE77D0(&pLocal16, sub_00000001433B29D0(&tLocal1), (void*)"r");
    if (nLocal17)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal18 = sub_0000000144A376D0(0);
                int nLocal19 = sub_0000000144AC1CC0();
                Object_144B25EC0_6 tLocal20;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal20), nLocal19, pLocal18, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp", 127);
                Object_144B25EC0_7 tLocal22;
                void* pLocal21 = sub_0000000144A2F650(&tLocal20, sub_0000000144A30F40(&tLocal22, (void*)"event", (void*)"failed_to_open_file"));
                Object_144B25EC0_8 tLocal24;
                void* pLocal23 = sub_0000000144B26C80(&tLocal24, (void*)"method", (void*)"filesystem::detail::LoadFile");
                void* pLocal25 = sub_0000000144B26BC0(pLocal21, pLocal23);
                Object_144B25EC0_9 tLocal27;
                void* pLocal26 = sub_0000000144B000D0(&tLocal27, (void*)"filename", pArg1);
                void* pLocal28 = sub_0000000144AFFFD0(pLocal25, pLocal26);
                Object_144B25EC0_10 tLocal30;
                void* pLocal29 = sub_0000000144B26C40(&tLocal30, (void*)"error", _errno());
                sub_0000000144B26B80(pLocal28, pLocal29);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal20));
            }
        } while (false);
        unsigned char nLocal31 = 0;
        sub_000000014337E900(&tLocal1);
        return *(bool*)&nLocal31;
    }
    sub_0000000143AE93C0(pLocal16, 0, 2);
    void* pLocal32 = (void*)(long long)sub_0000000143AEA650(pLocal16);
    sub_0000000143AE93C0(pLocal16, 0, 0);
    sub_0000000140486560(pArg2, pLocal32);
    void* pLocal33 = pLocal16;
    void* pLocal34 = sub_0000000140486430(pArg2);
    void* pLocal35 = sub_0000000143AE8760(pLocal34, (void*)1, pLocal32, pLocal33);
    if (pLocal35 != pLocal32)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal36 = sub_0000000144A376D0(0);
                int nLocal37 = sub_0000000144AC1CC0();
                Object_144B25EC0_11 tLocal38;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal38), nLocal37, pLocal36, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp", 146);
                Object_144B25EC0_12 tLocal40;
                void* pLocal39 = sub_0000000144A2F750(&tLocal38, sub_0000000144A31040(&tLocal40, (void*)"event", (void*)"failed_to_read_from_file"));
                Object_144B25EC0_13 tLocal42;
                void* pLocal41 = sub_0000000144B26C80(&tLocal42, (void*)"method", (void*)"filesystem::detail::LoadFile");
                void* pLocal43 = sub_0000000144B26BC0(pLocal39, pLocal41);
                Object_144B25EC0_14 tLocal45;
                void* pLocal44 = sub_0000000144B000D0(&tLocal45, (void*)"filename", pArg1);
                void* pLocal46 = sub_0000000144AFFFD0(pLocal43, pLocal44);
                Object_144B25EC0_15 tLocal48;
                void* pLocal47 = sub_0000000144B26C40(&tLocal48, (void*)"error", _errno());
                sub_0000000144B26B80(pLocal46, pLocal47);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal38));
            }
        } while (false);
        fclose(pLocal16);
        unsigned char nLocal49 = 0;
        sub_000000014337E900(&tLocal1);
        return *(bool*)&nLocal49;
    }
    fclose(pLocal16);
    unsigned char nLocal50 = 1;
    sub_000000014337E900(&tLocal1);
    return *(bool*)&nLocal50;
}
