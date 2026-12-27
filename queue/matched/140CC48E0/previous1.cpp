// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140CC48E0;
struct Object_140CC48E0_1;
struct Object_140CC48E0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
};
struct Object_140CC48E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC65F0(void*, void*);   // 0x0000000140CC65F0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC48E0
void sub_0000000140CC48E0(void* pArg1)
{
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
    {
        return;
    }
    if (pLocal1 != pArg1)
    {
        return;
    }
    if (UnitGetType((UNIT*)pLocal1) != 1)
    {
        return;
    }
    Object_140CC48E0* pLocal2 = (Object_140CC48E0*)CMNACCESS_GetMonsterUnk30((UNIT*)pLocal1);
    Object_140CC48E0_1* pLocal3 = (Object_140CC48E0_1*)pLocal2->p70;
    void* pLocal4 = pLocal2->p60;
    pLocal2->p70 = 0;
    while (pLocal3)
    {
        void* pLocal5 = pLocal3->p08;
        void* pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal4, 1, pLocal3->n00);
        if (pLocal6)
        {
            sub_0000000140CC45A0(pLocal4, (UNIT*)pLocal6, -1, 1, 0, 0);
        }
        void* pLocal7 = sub_0000000141A00380();
        sub_0000000140CC65F0(pLocal7, pLocal3);
        pLocal3 = (Object_140CC48E0_1*)pLocal5;
    }
}
