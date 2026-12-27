// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140A04F50;
struct UNIT;
struct D2GameStrc;
struct Object_140C0C580_1;
struct Object_140C0C580_2;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    E8 gameVersion;                     // 0x106
};
struct Object_140C0C580_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140C0C580_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x14];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* D2MonsterLevelOverrideStrc(Object_140A04F50*);   // 0x0000000140A04F50
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140A8EAC0(unsigned char, unsigned short, int);   // 0x0000000140A8EAC0
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800

// 0x0000000140C0C580
void* sub_0000000140C0C580(D2GameStrc* pArg1, void* pArg2, unsigned short nArg3)
{
    int nLocal1 = 0;
    if (pArg2 && UnitGetType((UNIT*)pArg2) == 1)
    {
        int nLocal2 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x1207);
        unsigned char nLocal3 = (unsigned char)pArg1->gameVersion;
        Object_140C0C580_1* pLocal4 = (Object_140C0C580_1*)sub_00000001403A85A0(nLocal3, nLocal2);
        bool nLocal5 = pArg1->gameVersion != (E8)1 && pArg1->bDifficultyLevel > 0 && pLocal4 && !(pLocal4->a3C[0] & ((int*)gdwBitMasks)[2]) && !(pLocal4->a3C[0] & ((int*)gdwBitMasks)[6]);
        if (nLocal5 || sub_0000000140ADC090(pArg2))
        {
            nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
            if (MonsterUniqueTestFlag((UNIT*)pArg2, 0x600))
            {
                Object_140C0C580_2 tLocal6;
                D2MonsterLevelOverrideStrc((Object_140A04F50*)(&tLocal6));
                if (sub_0000000140E04800(pArg2, &tLocal6))
                {
                    nLocal1 += tLocal6.n20;
                }
            }
        }
    }
    return sub_0000000140A8EAC0((unsigned char)pArg1->gameVersion, nArg3, nLocal1);
}
