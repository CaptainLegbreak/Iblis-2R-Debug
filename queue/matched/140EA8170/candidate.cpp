// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140EA8170;
struct Object_140EA8170_1;
struct Object_140EA8170
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140EA8170_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
unsigned char sub_0000000140EA7690(D2QuestDataStrc*);   // 0x0000000140EA7690
int sub_0000000140EA7780(D2GameStrc*, void*, void*);   // 0x0000000140EA7780

// 0x0000000140EA8170
bool sub_0000000140EA8170(void* pArg1, Object_140EA8170* pArg2)
{
    Object_140EA8170_1* pLocal1 = (Object_140EA8170_1*)(&pArg2->n20);
    pLocal1->n01 = 0;
    if (!pLocal1->n02)
    {
        if (!sub_0000000140EA7690((D2QuestDataStrc*)pArg2))
        {
            pLocal1->n03 = 1;
        }
        else
        {
            pLocal1->n02 = 1;
            SUNIT_IterateUnitsOfType((D2GameStrc*)pArg2->p08, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7780);
        }
    }
    return true;
}
