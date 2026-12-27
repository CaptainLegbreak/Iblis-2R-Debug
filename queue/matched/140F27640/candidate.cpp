// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2QuestDataStrc;
struct Object_140F27640;
struct Object_140F27640_1;
struct Object_140F2B690;
struct D2QuestArgStrc;
struct Object_140F2C380;
struct Object_140F27640_1
{
    char _unk0x00[0x20];
};
struct Object_140F27640
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140F27640_1 t20;                 // 0x20
    char _unk0x40[0x230];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x70];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    void* p308;                             // 0x308
};

extern char g_00000001499ECA30[];   // 0x00000001499ECA30
void sub_0000000140F2B690(D2QuestDataStrc*, Object_140F2B690*);   // 0x0000000140F2B690
bool ACT4Q3_ActiveFilterCallback(void*, short, void*, void*);   // 0x0000000140F2B990
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140F2BA20(D2QuestDataStrc*);   // 0x0000000140F2BA20
int sub_0000000140F2BBE0(void*, void*);   // 0x0000000140F2BBE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F2BC40(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140F2BC40
// iblis: differs the types here are placeholders, and the code is the same
void ACT4Q3_Callback11_ScrollMessage(void*, void*);   // 0x0000000140F2BD30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F2C100(void*, void*);   // 0x0000000140F2C100
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F2C380(D2QuestDataStrc*, Object_140F2C380*);   // 0x0000000140F2C380
void ACT4Q3_Callback09_PlayerDroppedWithQuestItem(void*, void*);   // 0x0000000140F2C490
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F2C4F0(void*, void*);   // 0x0000000140F2C4F0
// iblis: differs the types here are placeholders, and the code is the same
void ACT4Q3_Callback13_PlayerStartedGame(void*, void*);   // 0x0000000140F2C6B0
// iblis: differs the types here are placeholders, and the code is the same
void ACT4Q3_Callback08_MonsterKilled(void*, void*);   // 0x0000000140F2C960
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F27640
void sub_0000000140F27640(Object_140F27640* pArg1)
{
    memset(pArg1->ap270, 0, 120);
    pArg1->p2F8 = nullptr;
    pArg1->p300 = (void*)ACT4Q3_ActiveFilterCallback;
    pArg1->n13 = 0;
    pArg1->n14 = 0;
    pArg1->p2E8 = g_00000001499ECA30;
    pArg1->n12 = 1;
    pArg1->p308 = (void*)sub_0000000140F2BA20;
    pArg1->n18 = 23;
    pArg1->n2F0 = 27;
    pArg1->n15 = 4;
    pArg1->p2F8 = nullptr;
    pArg1->ap270[10] = (void*)sub_0000000140F2BBE0;
    pArg1->ap270[3] = (void*)sub_0000000140F2BC40;
    pArg1->ap270[0] = (void*)sub_0000000140F2C100;
    pArg1->ap270[2] = (void*)sub_0000000140F2C380;
    pArg1->ap270[11] = (void*)ACT4Q3_Callback11_ScrollMessage;
    pArg1->ap270[13] = (void*)ACT4Q3_Callback13_PlayerStartedGame;
    pArg1->ap270[14] = (void*)sub_0000000140F2C4F0;
    pArg1->ap270[9] = (void*)ACT4Q3_Callback09_PlayerDroppedWithQuestItem;
    pArg1->ap270[8] = (void*)ACT4Q3_Callback08_MonsterKilled;
    pArg1->ap270[4] = (void*)sub_0000000140F2B690;
    Object_140F27640_1 tLocal1 = {};
    pArg1->t20 = tLocal1;
}
