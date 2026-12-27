// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140DCEE90;
struct Object_140DCEE90_1;
struct Object_140DCEE90_2;
struct Object_140DCEE90
{
    void* p00;                          // 0x00
};
struct Object_140DCEE90_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCEE90_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char, int);   // 0x00000001409DA550
void sub_0000000140BF4550(UNIT*);   // 0x0000000140BF4550
void sub_0000000140C794C0(void*, UNIT*);   // 0x0000000140C794C0
int ClientGetClassId(void*);   // 0x0000000140C83200
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void PLRSAVE2_SetSkillIfLevelSet(void*, void*, int, unsigned char);   // 0x0000000140DCEE40

// 0x0000000140DCEE90
int PLRSAVE2_ReadSkills(Object_140DCEE90_2* pArg1, void* pArg2, Object_140DCEE90* pArg3, unsigned long long nArg4, void*, int nArg6)
{
    Object_140DCEE90_1* pLocal1 = (Object_140DCEE90_1*)pArg3->p00;
    if (&pLocal1->n02 > (void*)nArg4)
    {
        return 19;
    }
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_140DCEE90_1*)(&pLocal1->n02);
    if (nLocal2 != 0x6669)
    {
        return 19;
    }
    void* pLocal3 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal3)
    {
        return 19;
    }
    int nLocal4 = ClientGetClassId(pLocal3);
    void* pLocal5 = pLocal1;
    int nLocal6 = 0;
    for (; nLocal6 < nArg6; ++nLocal6)
    {
        int nLocal7 = sub_00000001409DA400(pArg1->n106, nLocal4, nLocal6);
        if (nLocal6 > SKILLS_GetPlayerSkillCount(pArg1->n106, nLocal4))
        {
            break;
        }
        unsigned char nLocal8 = ((unsigned char*)pLocal5)[nLocal6];
        PLRSAVE2_SetSkillIfLevelSet(pArg1, pArg2, nLocal7, nLocal8);
    }
    sub_0000000140C794C0(pLocal3, (UNIT*)pArg2);
    sub_0000000140BF4550((UNIT*)pArg2);
    pArg3->p00 = &((char*)pLocal1)[nArg6];
    return 0;
}
