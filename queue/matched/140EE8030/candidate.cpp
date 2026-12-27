// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EE8030;
struct Object_140EE8030
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EE8030
void AITHINK_SpecialState10_17_DimVision(D2GameStrc* pArg1, void* pArg2, Object_140EE8030* pArg3)
{
    void* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    if (nLocal3)
    {
        int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 199);
        unsigned char nLocal6 = pArg1->gameVersion;
        if (!MonsterClassTestFlag(nLocal6, nLocal5, 9))
        {
            int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 199);
            unsigned char nLocal8 = pArg1->gameVersion;
            if (sub_000000014049F0B0(nLocal8, nLocal7, 4))
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal1);
                return;
            }
        }
    }
    if (sub_0000000140491090(pLocal4, 100) < 20)
    {
        sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, 3);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
}
