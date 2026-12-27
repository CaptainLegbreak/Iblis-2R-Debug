// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140384160;
struct UNIT;
struct Object_140849AB0;
struct Object_140849AB0_2;
struct Object_140849AB0_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140849AB0
{
    void* _unk0x00[256];
};
struct D2SkillsTxt
{
    char _unk0x00[0x214];
    short n214;                         // 0x214
};
struct Object_140849AB0_2
{
    void* _unk0x00[256];
};
struct Object_140849AB0_3
{
    long long _unk0x00[256];
};

extern char g_0000000145C99976[];   // 0x0000000145C99976
extern char g_0000000145C99977[];   // 0x0000000145C99977
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
bool sub_000000014084A5E0(unsigned char, void*, void*, void*, int, int, int, int, int, unsigned char);   // 0x000000014084A5E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014084D660(unsigned char, int);   // 0x000000014084D660
int sub_000000014084D6C0(unsigned char, int);   // 0x000000014084D6C0
void sub_000000014084FD70(void*, void*);   // 0x000000014084FD70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140849AB0
void* sub_0000000140849AB0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, g_0000000145C99976, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99977, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    Object_140849AB0 tLocal5;
    sub_000000014040D2D0(&tLocal5, sub_0000000140F44550(0x109C));
    bool nLocal6 = nArg5 >= pLocal3->n214;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 1;
    int nLocal9 = 0;
    for (; nLocal9 < 11; ++nLocal9)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal5, pLocal3, nArg3, nArg4, nArg6, nLocal9, nArg7, 1))
        {
            nLocal7 = 1;
        }
    }
    if (nLocal7)
    {
        Object_140849AB0_2 tLocal10;
        if (nLocal6)
        {
            bcSPrintf(&tLocal10, (void*)2048, StrGetStringByKey(Object_140384160((void*)"StrSkill2")), nArg4);
        }
        else
        {
            bcSPrintf(&tLocal10, (void*)2048, (void*)"%s", StrGetStringByKey(Object_140384160((void*)"StrSkill17")));
        }
        sub_000000014040D240(&tLocal5, &tLocal10);
        sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    if (!nArg3 && !UnitGetType((UNIT*)pArg2) && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x1255) == 6)
    {
        sub_000000014040D240(&tLocal5, sub_0000000140F44550(0x5722));
    }
    if (!nLocal6)
    {
        int nLocal11 = pLocal3->n214;
        void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"skilldesc3"));
        Object_140849AB0_3 tLocal13;
        bcSPrintf(&tLocal13, (void*)2048, pLocal12, nLocal11);
        sub_000000014040D240(&tLocal5, &tLocal13);
        sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    sub_000000014084FD70(&tLocal5, sub_0000000140F44550((unsigned short)sub_000000014084D6C0(nLocal2, nArg3)));
    sub_000000014040D240(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
    sub_000000014040D240(&tLocal5, sub_0000000140F44550((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    unsigned char nLocal14;
    String_143E5C680(pArg1, &tLocal5, (unsigned long long)Allocator_143E5C680(&nLocal14));
    return pArg1;
}
