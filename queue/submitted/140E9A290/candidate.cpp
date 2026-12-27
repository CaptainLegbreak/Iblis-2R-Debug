// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_1409D5AE0;
struct UNIT;
struct Object_140BF58D0;
struct Object_140E9DC40_1;
struct Object_140E9DD50_1;
struct Object_140E9A290;
struct Object_140E9A290_2;
struct Object_140E9A290_3;
struct D2SkillStrc;
struct Object_140E9A290
{
    void* p00;                          // 0x00
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140E9A290* uTypeData;        // 0x10
};
struct Object_140E9A290_2
{
    char _unk0x00[0xAE];
    unsigned short aAE[139];
    unsigned short a1C4[1];
};
struct Object_140E9A290_3
{
    int n00;                            // 0x00
};
struct D2SkillStrc
{
    char _unk0x00[0x34];
    unsigned char quantity;             // 0x34
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409F6540(UNIT*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_StartSkill(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BF5540
int sub_0000000140BF58D0(Object_140BF58D0*, UNIT*, int, int, int);   // 0x0000000140BF58D0
// iblis: differs the caller passes 5 arguments
int sub_0000000140BF59E0(D2GameStrc*, UNIT*, int, int, int, int, int);   // 0x0000000140BF59E0
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140E9DC40(Object_140E9DC40_1*, UNIT*);   // 0x0000000140E9DC40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E9DD50(Object_140E9DD50_1*, UNIT*, int);   // 0x0000000140E9DD50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9A290
bool sub_0000000140E9A290(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    Object_140E9A290_2* pLocal1 = (Object_140E9A290_2*)pArg2->uTypeData->p00;
    int nLocal2 = (short)pLocal1->aAE[1];
    int nLocal3 = (short)pLocal1->aAE[2];
    int nLocal4 = sub_0000000140E9DC40((Object_140E9DC40_1*)pArg1, (UNIT*)pArg2);
    short nLocal5 = (short)pLocal1->a1C4[1];
    D2SkillStrc* pLocal6 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, nLocal5, 0);
    if (pLocal6 && AiHasSkill((UNIT*)pArg2, nLocal5))
    {
        int nLocal7 = 0;
        int nLocal8 = nLocal3 - nLocal4;
        int nLocal9 = ((Object_140E9A290_3*)sub_00000001403BE2E0(sub_00000001403BE3A0(&nLocal2, &nLocal8), &nLocal7))->n00;
        if (!nLocal9)
        {
            return true;
        }
        pLocal6->quantity = *(unsigned char*)((char*)&nLocal9 + 0);
        short nLocal10 = (short)SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal6, 1, 0);
        sub_00000001409F6540((UNIT*)pArg2, pLocal6, GameGetNextCastId((D2GameStrc*)pArg1));
        SKILLS_StartSkill((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal5, nLocal10, 0);
        sub_0000000140BF59E0((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal5, nLocal10, 0, 0, 0);
        sub_0000000140BF58D0((Object_140BF58D0*)pArg1, (UNIT*)pArg2, nLocal5, nLocal10, 0);
        sub_00000001409F6540((UNIT*)pArg2, 0, -1);
        sub_0000000140E9DD50((Object_140E9DD50_1*)pArg1, (UNIT*)pArg2, nLocal9);
        return true;
    }
    return false;
}
