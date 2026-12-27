// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140384160;
struct Object_1409D5AE0;
struct UNIT;
struct Object_140848EA0;
struct Object_140848EA0_1;
struct Object_140848EA0_3;
struct Object_140848EA0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140848EA0
{
    void* _unk0x00[256];
};
struct Object_140848EA0_1
{
    long long _unk0x00[256];
};
struct D2SkillsTxt
{
    char _unk0x00[0x214];
    short n214;                         // 0x214
};
struct Object_140848EA0_3
{
    void* _unk0x00[32];
};
struct Object_140848EA0_4
{
    void* _unk0x00[128];
};

extern char g_0000000145C99972[];   // 0x0000000145C99972
extern char g_0000000145C99973[];   // 0x0000000145C99973
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
bool sub_000000014084A5E0(unsigned char, void*, void*, void*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014084D660(unsigned char, int);   // 0x000000014084D660
int sub_000000014084D720(unsigned char, int);   // 0x000000014084D720
void sub_000000014084FD70(void*, void*);   // 0x000000014084FD70
unsigned char sub_000000014085A7D0(UNIT*);   // 0x000000014085A7D0
bool sub_000000014085A8D0(void*, int);   // 0x000000014085A8D0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140848EA0
void* sub_0000000140848EA0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, g_0000000145C99972, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99973, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    void* pLocal5 = sub_00000001409D4A50(pArg2, nArg3, -1);
    int nLocal6 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal5, 0, 0);
    int nLocal7 = nArg4 > 1 ? nArg4 : 1;
    unsigned char nLocal8 = (unsigned char)sub_000000014085A8D0(pArg2, nArg3);
    Object_140848EA0 tLocal9;
    sub_000000014040D2D0(&tLocal9, sub_0000000140F44550(0x109C));
    unsigned char nLocal10 = 0;
    int nLocal11 = 17;
    for (; nLocal11 >= 11; --nLocal11)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal9, pLocal3, nArg3, nLocal7, nArg5, nLocal11, 1, 0))
        {
            nLocal10 = 1;
        }
    }
    if (nLocal10)
    {
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    unsigned char nLocal12 = 0;
    int nLocal13 = 0;
    for (; nLocal13 < 6; ++nLocal13)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal9, pLocal3, nArg3, nLocal7, nArg5, nLocal13, 1, 0))
        {
            nLocal12 = 1;
        }
    }
    if (nLocal12)
    {
        if (nArg4 <= 0)
        {
            sub_000000014040D240(&tLocal9, sub_0000000140F44550(0x10AD));
        }
        else
        {
            Object_140848EA0_1 tLocal14;
            if (nLocal8)
            {
                bcSPrintf(&tLocal14, (void*)2048, StrGetStringByKey(Object_140384160((void*)"StrSkill117")), nArg4);
            }
            else
            {
                if (nArg4 > nLocal6)
                {
                    bcSPrintf(&tLocal14, (void*)2048, StrGetStringByKey(Object_140384160((void*)"TooltipSkillLevelBonus")), nArg4, nLocal6);
                }
                else
                {
                    bcSPrintf(&tLocal14, (void*)2048, StrGetStringByKey(Object_140384160((void*)"StrSkill2")), nArg4);
                }
            }
            sub_000000014040D240(&tLocal9, &tLocal14);
        }
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    unsigned char nLocal15 = 0;
    int nLocal16 = 6;
    for (; nLocal16 < 11; ++nLocal16)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal9, pLocal3, nArg3, nLocal7, nArg5, nLocal16, 1, 0))
        {
            nLocal15 = 1;
        }
    }
    if (nLocal15)
    {
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    if (pLocal5 && SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal5, 0, 0) >= DataTablesGetSkillMax(nLocal2, nArg3))
    {
        sub_000000014040D240(&tLocal9, sub_0000000140F44550(0x1111));
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    else
    {
        int nLocal17 = pLocal3->n214 + nArg4;
        void* pLocal18 = StrGetStringByKey(Object_140384160((void*)"skilldesc3"));
        Object_140848EA0_3 tLocal19;
        sub_0000000140381040(*(char(*)[0x100])&tLocal19, (char const*)pLocal18, nLocal17);
        sub_000000014040D240(&tLocal9, &tLocal19);
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    sub_000000014084FD70(&tLocal9, sub_0000000140F44550((unsigned short)sub_000000014084D720(nLocal2, nArg3)));
    Object_140848EA0_4 tLocal20;
    sub_000000014040D2A0(&tLocal20, sub_0000000140F44550((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    sub_0000000140406C30((char*)(&tLocal20), 2);
    sub_000000014040D240(&tLocal9, &tLocal20);
    if (nLocal8)
    {
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal9, sub_0000000140F44550(0x1113));
    }
    if (!sub_000000014085A7D0((UNIT*)pArg2))
    {
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal9, sub_0000000140F44550(0x1114));
    }
    unsigned char nLocal21;
    String_143E5C680(pArg1, &tLocal9, (unsigned long long)Allocator_143E5C680(&nLocal21));
    return pArg1;
}
