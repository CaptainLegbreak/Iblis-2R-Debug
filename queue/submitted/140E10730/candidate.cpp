// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct UNIT;
struct Object_140E10730_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E10730_1
{
    char _unk0x00[0x108];
    unsigned char a108[12];
    int a114[1];
};

int sub_0000000140E10680(D2QuestDataStrc*, UNIT*);   // 0x0000000140E10680
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E10730
void ACT5Q2_GetWussieGroupIndex(D2QuestDataStrc* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140E10680((D2QuestDataStrc*)pArg1, (UNIT*)pArg2);
    if (nLocal1 >= 0)
    {
        Object_140E10730_1* pLocal2 = (Object_140E10730_1*)(&pArg1->tState);
        ++pLocal2->a114[nLocal1];
        if (pLocal2->a114[nLocal1] >= 5)
        {
            pLocal2->a108[nLocal1] = 1;
        }
    }
}
