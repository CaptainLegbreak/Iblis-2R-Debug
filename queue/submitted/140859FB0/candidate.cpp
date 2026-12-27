// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_140384160;
struct UNIT;
struct D2SkillsTxt;
struct Object_140859FB0_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
};
struct Object_140859FB0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_00000001409D4850(D2SkillStrc*);   // 0x00000001409D4850
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409D7780(void*);   // 0x00000001409D7780
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
extern "C" unsigned long long strlen(const char*);

// 0x0000000140859FB0
void* sub_0000000140859FB0(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    int nLocal1 = 0;
    if (pArg2)
    {
        void* pLocal2 = UNITS_GetStartSkill((UNIT*)pArg2);
        for (; pLocal2; pLocal2 = sub_00000001409D4850((D2SkillStrc*)pLocal2))
        {
            D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2);
            if (pLocal3 && pLocal3->n00 == nArg3)
            {
                int nLocal4 = sub_00000001409D7780(pLocal2);
                if (nLocal4 > 0)
                {
                    nLocal1 = nLocal4;
                    break;
                }
            }
        }
    }
    unsigned long long nLocal5 = strlen((const char*)pArg1);
    bcSPrintf(&((Object_140859FB0_1*)((char*)pArg1 + nLocal5))->n00, (void*)(0x800 - nLocal5), sub_0000000140F44550(nArg4), nLocal1);
    sub_000000014040D240(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
    return sub_000000014040D240(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
}
