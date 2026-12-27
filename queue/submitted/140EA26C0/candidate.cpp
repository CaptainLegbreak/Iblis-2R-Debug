// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestArgStrc;
struct D2QuestDataStrc;
struct Object_140DA0930;
struct Object_140EA8AD0_1;
struct Object_140EA8C60;
struct Object_140EA9110;
struct Object_140EA9110_1;
struct Object_140EA9580;
struct Object_140EAA0A0;
struct Object_140EAA0A0_1;
struct Object_140EA26C0;
struct Object_140EA26C0_1;
struct Object_140EA26C0_1;
struct Object_140EA26C0_3;
struct Object_140EA26C0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x87];
    long long a270[15];
    void* p2E8;                         // 0x2E8
    int n2F0;                           // 0x2F0
    char _unk0x2F4[0x4];
    void* p2F8;                         // 0x2F8
    void* p300;                         // 0x300
    void* p308;                         // 0x308
};
struct alignas(8) Object_140EA26C0_1
{
    void* _unk0x00[10];
};
struct Object_140EA26C0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};

extern char g_00000001499E70A0[];   // 0x00000001499E70A0
void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
bool sub_0000000140EA8AD0(Object_140EA8AD0_1*, short, void*, void*);   // 0x0000000140EA8AD0
void sub_0000000140EA8C60(D2QuestDataStrc*, Object_140EA8C60*);   // 0x0000000140EA8C60
void sub_0000000140EA9110(Object_140EA9110*, Object_140EA9110_1*);   // 0x0000000140EA9110
void sub_0000000140EA9350(void*, void*);   // 0x0000000140EA9350
void* sub_0000000140EA9580(D2QuestDataStrc*, Object_140EA9580*);   // 0x0000000140EA9580
void ACT2Q4_Callback03_ChangedLevel(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140EA99C0
bool ACT2Q4_SeqCallback(D2QuestDataStrc*);   // 0x0000000140EAA040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EAA0A0(Object_140EAA0A0*, Object_140EAA0A0_1*);   // 0x0000000140EAA0A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140EA26C0
void sub_0000000140EA26C0(Object_140EA26C0* pArg1)
{
    memset(pArg1->a270, 0, 120);
    pArg1->p2E8 = g_00000001499E70A0;
    pArg1->a270[0] = (long long)sub_0000000140EA9110;
    pArg1->a270[11] = (long long)sub_0000000140EA8C60;
    pArg1->a270[3] = (long long)ACT2Q4_Callback03_ChangedLevel;
    pArg1->a270[10] = (long long)sub_0000000140EA9350;
    pArg1->a270[2] = (long long)sub_0000000140EA9580;
    pArg1->a270[13] = (long long)sub_0000000140EAA0A0;
    pArg1->n12 = 1;
    pArg1->n14 = 0;
    Object_140EA26C0_1 tLocal1 = {};
    *(Object_140EA26C0_1*)(&pArg1->n20) = tLocal1;
    pArg1->n2F0 = 12;
    pArg1->p2F8 = 0;
    pArg1->n15 = 5;
    pArg1->p300 = (void*)sub_0000000140EA8AD0;
    pArg1->p308 = (void*)ACT2Q4_SeqCallback;
    pArg1->n18 = 13;
    sub_0000000140DA0930((Object_140DA0930*)(&pArg1->n1E8));
    Object_140EA26C0_3* pLocal2 = (Object_140EA26C0_3*)(&pArg1->n20);
    pLocal2->n00 = 0;
    pLocal2->n01 = 0;
    pLocal2->n02 = 0;
    pLocal2->n03 = 0;
    pLocal2->n04 = 0;
}
