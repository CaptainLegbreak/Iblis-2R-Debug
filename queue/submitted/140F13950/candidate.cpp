// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F13950_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
};
struct Object_140F13950_1
{
    char _unk0x00[0x194];
    unsigned char n194;                 // 0x194
};


// 0x0000000140F13950
int sub_0000000140F13950(D2QuestDataStrc* pArg1)
{
    if (pArg1->bNotIntro)
    {
        Object_140F13950_1* pLocal1 = (Object_140F13950_1*)(&pArg1->tState);
        return pLocal1->n194;
    }
    else
    {
        return 1;
    }
}
