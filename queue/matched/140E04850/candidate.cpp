// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct MonsterData;
struct UNIT;
struct Object_140E04850;
struct Object_140E04850_1;
struct Object_140E04850
{
    void* _unk0x00[7];
};
struct Object_140E04850_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0

// 0x0000000140E04850
void sub_0000000140E04850(void* pArg1, void* pArg2)
{
    Object_140E04850_1* pLocal1 = (Object_140E04850_1*)UnitGetMonsterData((UNIT*)pArg1);
    if (pLocal1)
    {
        *(Object_140E04850*)(&pLocal1->n78) = *(Object_140E04850*)pArg2;
    }
}
