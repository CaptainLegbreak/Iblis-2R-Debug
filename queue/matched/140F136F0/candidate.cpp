// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F136F0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F136F0_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};


// 0x0000000140F136F0
int sub_0000000140F136F0(D2QuestDataStrc* pArg1)
{
    Object_140F136F0_1* pLocal1 = (Object_140F136F0_1*)(&pArg1->tState);
    return (int)pLocal1->n88;
}
