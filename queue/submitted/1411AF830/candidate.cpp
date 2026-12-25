// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct EntityContainerDefinition;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_1411AF830;
struct Object_1411AF830_1;
struct Object_1411AF830_2;
struct Object_1411AF830_3;
struct Object_1417B0310;
struct UnitDefinition;
struct Object_1411AF830_3
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_1411AF830_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1411AF830_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1411AF830
{
    char _unk0x00[0x18];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct EntityContainerDefinition
{
    void DeserializeEntities(void*, void*);   // 0x0000000141703020
};
struct UnitDefinition
{
    void PostDeserializationInitialize(void*, int);   // 0x00000001417B0070
};

extern char g_0000000145E7F208[];   // 0x0000000145E7F208
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void sub_00000001417B0310(Object_1417B0310*, int);   // 0x00000001417B0310
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x00000001411AF830
void sub_00000001411AF830(void* pArg1, Object_1411AF830_1* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1411AF830 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E7F208, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(&pArg2->n00));
    void* pLocal3 = sub_000000014033DC20(&pArg2->n00);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    unsigned char nLocal4 = 1;
    Object_140354060 tLocal5;
    sub_0000000140354060(&tLocal5, nullptr, (void*)0x400, nullptr);
    if (LoadDocument((FJSONUtils*)(&tLocal5), pArg3, pArg4, sub_000000014033DC20(&pArg2->n00)))
    {
        nLocal4 = 0;
        void* pLocal6 = sub_000000014033DC20(&pArg2->n00);
        EntityContainerDefinition* pLocal7 = (EntityContainerDefinition*)(&((Object_1411AF830_2*)sub_000000014106B440(pArg1))->n08);
        pLocal7->DeserializeEntities(&tLocal5, pLocal6);
        UnitDefinition* pLocal8 = (UnitDefinition*)sub_000000014106B440(pArg1);
        pLocal8->PostDeserializationInitialize(&tLocal5, nArg5);
    }
    if (nLocal4)
    {
        Object_1417B0310* pLocal9 = (Object_1417B0310*)sub_000000014106B440(pArg1);
        sub_00000001417B0310(pLocal9, nArg5);
    }
    sub_000000014033ABD0(&((Object_1411AF830_3*)sub_000000014106B440(pArg1))->n148, 1);
    sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141066C60(pArg1);
}
