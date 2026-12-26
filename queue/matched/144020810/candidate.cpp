// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_144024940;
struct Object_140384160;
struct Object_140618580;
struct Object_140618580_1;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_1415D8460_1;
struct Object_14401F9E0;
struct Object_14401FBD0;
struct Object_144024610;
struct Object_144020810;
struct Object_144020810_1;
struct Object_144020810_2;
struct Object_144020810_3;
struct Object_144020810_4;
struct Object_144020810_5;
struct Object_144020810_6;
struct Object_144020810_7;
struct Object_144020810_8;
struct Object_144020810_9;
struct Object_144020810_10;
struct Object_144020810_11;
struct Object_144020810_12;
struct Object_144020810_13;
struct Object_144020810_14;
struct Object_144020810_15;
struct Object_144020810_16;
struct Object_144020810_17;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct NameAllocator_143E5C680
{
    NameAllocator_143E5C680();   // 0x0000000140335370
};
struct Name_144024940
{
    Name_144024940(const char*, const NameAllocator_143E5C680& = NameAllocator_143E5C680());   // 0x00000001403353E0
    void* a00[5];
};
struct Object_144020810
{
    long long _unk0x00[5];
};
struct Object_144020810_1
{
    long long _unk0x00[5];
};
struct Object_144020810_2
{
    long long _unk0x00[5];
};
struct Object_144020810_3
{
    long long _unk0x00[5];
};
struct Object_144020810_4
{
    long long _unk0x00[5];
};
struct Object_144020810_5
{
    long long _unk0x00[5];
};
struct Object_144020810_6
{
    long long _unk0x00[5];
};
struct Object_144020810_7
{
    long long _unk0x00[5];
};
struct Object_144020810_8
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
};
struct Object_144020810_9
{
    void* _unk0x00[2];
};
struct Object_144020810_10
{
    void* _unk0x00[2];
};
struct Object_144020810_11
{
    void* _unk0x00[2];
};
struct Object_144020810_12
{
    void* _unk0x00[2];
};
struct Object_144020810_13
{
    int n00;                            // 0x00
};
struct Object_144020810_14
{
    int n00;                            // 0x00
};
struct Object_144020810_15
{
    void* _unk0x00[2];
};
struct Object_144020810_16
{
    void* _unk0x00[2];
};
struct Object_144020810_17
{
    void* _unk0x00[2];
};

struct Array_144024940
{
    Element_144024940& operator[](unsigned long long);   // 0x0000000144024940
    void* _unk0x00[1];
};
extern char g_00000001489EB1D8[];   // 0x00000001489EB1D8
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
extern "C" int rand();
void sub_000000014401F9E0(Object_14401F9E0*);   // 0x000000014401F9E0
void sub_000000014401FBD0(Object_14401FBD0*);   // 0x000000014401FBD0
void sub_0000000144024610(Object_144024610*);   // 0x0000000144024610

// 0x0000000144020810
void sub_0000000144020810(Object_144020810_8* pArg1)
{
    Name_144024940 aNames[] = { "Amazon", "Assassin", "Necromancer", "Barbarian", "Paladin", "Sorceress", "Druid", "Warlock" };
    int nLocal17 = 8;
    int nLocal18 = sub_00000001408AF240((Object_1408AF240*)pArg1->p168);
    if (nLocal18)
    {
        char aLocal21[256];
        if (pArg1->p170)
        {
            sub_00000001416007A0((Object_1408AF210*)pArg1->p170);
            int nLocal19 = 0;
            for (; nLocal19 < nLocal17; ++nLocal19)
            {
                void* pLocal20 = sub_0000000141600200(pArg1->p170);
                if (nLocal19 & 1)
                {
                    sub_0000000140381040(*(char(*)[0x100])aLocal21, "WWWWWWWWWWWWWW%i", nLocal19);
                }
                else
                {
                    sub_0000000140381040(*(char(*)[0x100])aLocal21, "Player %i", nLocal19);
                }
                void* pLocal22 = sub_00000001406994F0(pLocal20, (void*)"PlayerName");
                Object_144020810_9 tLocal23;
                from_c_str((Object_140384160*)(&tLocal23), aLocal21);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal22, &tLocal23);
                void* pLocal24 = c_str(&((Array_144024940*)aNames)->operator[]((long long)nLocal19));
                void* pLocal25 = StrGetStringByKey(Object_140384160((void*)"strchrlvl"));
                sub_0000000140381040(*(char(*)[0x100])aLocal21, "%s %d %s", pLocal25, nLocal19 + 10, pLocal24);
                void* pLocal26 = sub_00000001406994F0(pLocal20, (void*)"PlayerDescription");
                Object_144020810_10 tLocal27;
                from_c_str((Object_140384160*)(&tLocal27), aLocal21);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal26, &tLocal27);
            }
        }
        if (pArg1->p178)
        {
            void* pLocal28 = pArg1->p178;
            void* pLocal29 = sub_00000001406994F0(pLocal28, (void*)"ElapsedTime");
            if (pLocal29)
            {
                int nLocal30 = rand() + 0x7D0;
                int nLocal31 = nLocal30 / 0xE10;
                int nLocal32 = nLocal30 % 0xE10 / 60;
                int nLocal33 = nLocal30 % 60;
                sub_0000000140381040(*(char(*)[0x100])aLocal21, "%d:%02d:%02d", nLocal31, nLocal32, nLocal33);
                Object_144020810_11 tLocal34;
                from_c_str((Object_140384160*)(&tLocal34), aLocal21);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal29, &tLocal34);
            }
            void* pLocal35 = pArg1->p178;
            void* pLocal36 = sub_00000001406994F0(pLocal35, (void*)"LevelRange");
            if (pLocal36)
            {
                int nLocal37 = 10;
                int nLocal38 = 15;
                if (nLocal37 >= 99)
                {
                    Object_144020810_12 tLocal39;
                    from_c_str((Object_140384160*)(&tLocal39), StrGetStringByKey(Object_140384160((void*)"LevelRestrictionAny")));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal36, &tLocal39);
                }
                else
                {
                    if (nLocal37 > 0)
                    {
                        int nLocal40 = 1;
                        int nLocal41 = nLocal38 - nLocal37;
                        int nLocal42 = ((Object_144020810_13*)sub_00000001404AA3B0(&nLocal41, &nLocal40))->n00;
                        int nLocal43 = 99;
                        int nLocal44 = nLocal38 + nLocal37;
                        int nLocal45 = ((Object_144020810_14*)sub_0000000140618580((Object_140618580*)(&nLocal44), (Object_140618580_1*)(&nLocal43)))->n00;
                        sub_0000000140381040(*(char(*)[0x100])aLocal21, (char const*)StrGetStringByKey(Object_140384160((void*)"LevelRestrictionRange")), nLocal42, nLocal45);
                    }
                    else
                    {
                        sub_0000000140381040(*(char(*)[0x100])aLocal21, "%d", nLocal38);
                    }
                }
                Object_144020810_15 tLocal46;
                from_c_str((Object_140384160*)(&tLocal46), aLocal21);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal36, &tLocal46);
            }
            void* pLocal47 = pArg1->p178;
            void* pLocal48 = sub_00000001406994F0(pLocal47, (void*)"ItemSpacing");
            if (pLocal48)
            {
                bool nLocal49 = !(nLocal18 % 2);
                Object_144020810_16 tLocal50;
                from_c_str((Object_140384160*)(&tLocal50), nLocal49 ? StrGetStringByKey(Object_140384160((void*)"ItemDropSpacingResurrectedHD")) : StrGetStringByKey(Object_140384160((void*)"ItemDropSpacingLegacyHD")));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal48, &tLocal50);
            }
            void* pLocal51 = pArg1->p178;
            void* pLocal52 = sub_00000001406994F0(pLocal51, (void*)"Description");
            if (pLocal52)
            {
                Object_144020810_17 tLocal53;
                from_c_str((Object_140384160*)(&tLocal53), g_00000001489EB1D8);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal52, &tLocal53);
            }
        }
        sub_000000014401F9E0((Object_14401F9E0*)pArg1);
    }
    else
    {
        sub_000000014401FBD0((Object_14401FBD0*)pArg1);
    }
    sub_0000000144024610((Object_144024610*)aNames);
}
