// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140384160;
struct Object_1409D5AE0;
struct UNIT;
struct Object_1408485D0;
struct Object_1408485D0_1;
struct Object_1408485D0_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408485D0
{
    void* _unk0x00[256];
};
struct Object_1408485D0_1
{
    long long _unk0x00[256];
};
struct Object_1408485D0_2
{
    void* _unk0x00[128];
};

extern char g_0000000145C99971[];   // 0x0000000145C99971
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
bool sub_000000014084A5E0(unsigned char, void*, void*, void*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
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

// 0x00000001408485D0
void* sub_00000001408485D0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, (void const*)"", (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal3 = (void*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99971, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    unsigned char nLocal5 = (unsigned char)sub_000000014085A8D0(pArg2, nArg3);
    Object_1408485D0 tLocal6;
    sub_000000014040D2D0(&tLocal6, sub_0000000140F44550(0x109C));
    void* pLocal7 = sub_00000001409D4A50(pArg2, nArg3, -1);
    int nLocal8 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 0, 0);
    int nLocal9 = nArg4 > 1 ? nArg4 : 1;
    bool nLocal10 = pLocal7 && nLocal8 >= DataTablesGetSkillMax(nLocal2, nArg3);
    unsigned char nLocal11 = 0;
    int nLocal12 = 17;
    for (; nLocal12 >= 11; --nLocal12)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, pLocal3, nArg3, nLocal9, nArg5, nLocal12, 0, 0))
        {
            nLocal11 = 1;
        }
    }
    if (nLocal11)
    {
        sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    if (!nLocal10)
    {
        unsigned char nLocal13 = 0;
        int nLocal14 = 0;
        for (; nLocal14 < 6; ++nLocal14)
        {
            if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, pLocal3, nArg3, nArg4 + 1, nArg5, nLocal14, 0, 0))
            {
                nLocal13 = 1;
            }
        }
        if (nLocal13)
        {
            if (nArg4)
            {
                sub_000000014040D240(&tLocal6, sub_0000000140F44550(0x109D));
            }
            else
            {
                sub_000000014040D240(&tLocal6, sub_0000000140F44550(0x10AD));
            }
            sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
            sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
        }
    }
    if (nArg4 > 0)
    {
        unsigned char nLocal15 = 0;
        int nLocal16 = 0;
        for (; nLocal16 < 6; ++nLocal16)
        {
            if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, pLocal3, nArg3, nArg4, nArg5, nLocal16, 0, 0))
            {
                nLocal15 = 1;
            }
        }
        if (nLocal15)
        {
            Object_1408485D0_1 tLocal17;
            if (nLocal5)
            {
                bcSPrintf(&tLocal17, (void*)2048, StrGetStringByKey(Object_140384160((void*)"StrSkill117")), nArg4);
            }
            else
            {
                if (nArg4 > nLocal8)
                {
                    bcSPrintf(&tLocal17, (void*)2048, StrGetStringByKey(Object_140384160((void*)"TooltipSkillLevelBonus")), nArg4, nLocal8);
                }
                else
                {
                    bcSPrintf(&tLocal17, (void*)2048, StrGetStringByKey(Object_140384160((void*)"StrSkill2")), nArg4);
                }
            }
            sub_000000014040D240(&tLocal6, &tLocal17);
            sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
            sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
        }
    }
    unsigned char nLocal18 = 0;
    int nLocal19 = 6;
    for (; nLocal19 < 11; ++nLocal19)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, pLocal3, nArg3, nLocal9, nArg5, nLocal19, 0, 0))
        {
            nLocal18 = 1;
        }
    }
    if (nLocal18)
    {
        sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    sub_000000014084FD70(&tLocal6, sub_0000000140F44550((unsigned short)sub_000000014084D720(nLocal2, nArg3)));
    Object_1408485D0_2 tLocal20;
    sub_000000014040D2A0(&tLocal20, sub_0000000140F44550((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    sub_0000000140406C30((char*)(&tLocal20), 2);
    sub_000000014040D240(&tLocal6, &tLocal20);
    if (nLocal5)
    {
        sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal6, sub_0000000140F44550(0x1113));
    }
    if (!sub_000000014085A7D0((UNIT*)pArg2))
    {
        sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal6, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal6, sub_0000000140F44550(0x1114));
    }
    unsigned char nLocal21;
    String_143E5C680(pArg1, &tLocal6, (unsigned long long)Allocator_143E5C680(&nLocal21));
    return pArg1;
}
