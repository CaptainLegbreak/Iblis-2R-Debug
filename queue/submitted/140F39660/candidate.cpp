// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140ADBD30;
struct UNIT;
struct Object_140F39660;
struct Object_140F39660_1;
struct Object_140F39660_2;
struct Object_140F39660
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct Object_140F39660_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_140F39660_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
void* sub_0000000140C07240(D2GameStrc*, UNIT*, int, int*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
int sub_0000000140F37A70(D2GameStrc*, void*, void*);   // 0x0000000140F37A70

// 0x0000000140F39660
void ACT3Q3_Callback08_MonsterKilled(void* pArg1, Object_140F39660_2* pArg2)
{
    Object_140F39660* pLocal1 = (Object_140F39660*)pArg1;
    QUESTS_DebugOutput(pLocal1->p08, (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 932);
    Object_140F39660_1* pLocal2 = (Object_140F39660_1*)(&pLocal1->n20);
    if (!pLocal2->n02 || !pLocal1->n11)
    {
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2->p10, 14) || sub_0000000140ADBD30(0, (UNIT*)pArg2->p10))
    {
        UnitSetTickCount((UNIT*)pArg2->p10, 0x20333367);
        int nLocal4;
        void* pLocal3 = sub_0000000140C07240((D2GameStrc*)pLocal1->p08, (UNIT*)pArg2->p10, 2, &nLocal4, 0, -1, 0);
        if (pLocal3)
        {
            pLocal2->n00 = 1;
            SUNIT_IterateUnitsOfType((D2GameStrc*)pLocal1->p08, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37A70);
            pLocal1->a270[8] = 0;
            return;
        }
        pLocal2->n02 = 0;
    }
}
