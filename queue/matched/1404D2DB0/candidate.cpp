// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1405E7AB0;
struct Object_1405E7AE0;
struct UNIT;
struct Object_1404D2DB0;
struct Object_1404D2DB0_1;
struct Object_1404D2DB0
{
    int n00;                            // 0x00
    char _unk0x04[0x18];
};
struct Object_1404D2DB0_1
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
};

extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_00000001405E7AB0(Object_1405E7AB0*);   // 0x00000001405E7AB0
void sub_00000001405E7AE0(Object_1405E7AE0*, int);   // 0x00000001405E7AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001404D2DB0
void sub_00000001404D2DB0()
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 183);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal4 = sub_00000001403A8AB0(sub_000000014051D4C0());
    sub_00000001405E7AB0((Object_1405E7AB0*)pLocal4);
    int nLocal5 = 0;
    for (; (unsigned long long)(long long)nLocal5 < 32; ++nLocal5)
    {
        int nLocal6 = ((Object_1404D2DB0*)g_0000000149D5FC70)[nLocal5].n00;
        if (nLocal6 != -1)
        {
            int nLocal7 = ((Object_1404D2DB0_1*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal6))->n2C;
            if (nLocal7 != -1 && nLocal2 != nLocal7)
            {
                sub_00000001405E7AE0((Object_1405E7AE0*)pLocal4, nLocal7);
            }
        }
    }
}
