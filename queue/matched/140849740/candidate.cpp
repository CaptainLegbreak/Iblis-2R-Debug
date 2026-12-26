// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140384160;
struct UNIT;
struct Object_140849740;
struct Object_140849740_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140849740
{
    void* _unk0x00[256];
};
struct Object_140849740_1
{
    long long _unk0x00[256];
};

extern char g_0000000145C99974[];   // 0x0000000145C99974
extern char g_0000000145C99975[];   // 0x0000000145C99975
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
bool sub_000000014084A5E0(unsigned char, void*, void*, void*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
int sub_000000014084D660(unsigned char, int);   // 0x000000014084D660
int sub_000000014084D6C0(unsigned char, int);   // 0x000000014084D6C0
void sub_000000014084FD70(void*, void*);   // 0x000000014084FD70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140849740
void* sub_0000000140849740(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, g_0000000145C99974, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal3 = (void*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99975, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    Object_140849740 tLocal5;
    sub_000000014040D2D0(&tLocal5, sub_0000000140F44550(0x109C));
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 1;
    int nLocal8 = 0;
    for (; nLocal8 < 11; ++nLocal8)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal5, pLocal3, nArg3, nArg4, nArg5, nLocal8, nArg6, 1))
        {
            nLocal6 = 1;
        }
    }
    if (nLocal6)
    {
        Object_140849740_1 tLocal9;
        bcSPrintf(&tLocal9, (void*)2048, StrGetStringByKey(Object_140384160((void*)"StrSkill2")), nArg4);
        sub_000000014040D240(&tLocal5, &tLocal9);
        sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    if (!nArg3 && !UnitGetType((UNIT*)pArg2) && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x1219) == 6)
    {
        sub_000000014040D240(&tLocal5, sub_0000000140F44550(0x5722));
    }
    sub_000000014084FD70(&tLocal5, sub_0000000140F44550((unsigned short)sub_000000014084D6C0(nLocal2, nArg3)));
    sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
    sub_000000014040D240(&tLocal5, sub_0000000140F44550((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    unsigned char nLocal10;
    String_143E5C680(pArg1, &tLocal5, (unsigned long long)Allocator_143E5C680(&nLocal10));
    return pArg1;
}
