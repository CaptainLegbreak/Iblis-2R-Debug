// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct EntityContainerDefinition;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_14106D910;
struct Object_142FAF400;
struct Object_142FAF400_1;
struct Object_142FAF400_2;
struct Object_142FAF400_3;
struct Object_142FAF400_4;
struct Object_142FAF400_5;
struct Object_142FAF400_6;
struct Object_142FAF400_7;
struct VisualDataDefinition;
struct Object_142FAF400_7
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_142FAF400_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142FAF400_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142FAF400_4
{
    char _unk0x00[0x8];
};
struct Object_142FAF400_3
{
    char _unk0x00[0x8];
};
struct Object_142FAF400_2
{
    char _unk0x00[0x10];
};
struct Object_142FAF400_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FAF400
{
    void* _unk0x00[2];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct EntityContainerDefinition
{
    void DeserializeEntities(void*, void*);   // 0x0000000141703020
};
struct VisualDataDefinition
{
    void PostDeserializationInitialize(void*, int);   // 0x0000000142F64A50
};

extern char g_0000000147BA1748[];   // 0x0000000147BA1748
extern char g_0000000147BA1770[];   // 0x0000000147BA1770
extern char g_000000014ADCF480[];   // 0x000000014ADCF480
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(void*, void*);   // 0x000000014035E6F0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
bool sub_000000014106B210(void*);   // 0x000000014106B210
void* sub_000000014106B460(void*);   // 0x000000014106B460
void sub_000000014106D910(Object_14106D910*, void*, void*);   // 0x000000014106D910
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void sub_0000000142F64AE0(void*, int);   // 0x0000000142F64AE0

// 0x0000000142FAF400
void sub_0000000142FAF400(void* pArg1, void* pArg2, int nArg3)
{
    Object_142FAF400 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147BA1748, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014106F540(sub_000000014106B460(pArg1)));
    void* pLocal3 = sub_000000014106F540(sub_000000014106B460(pArg1));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    unsigned char nLocal4 = 1;
    if (sub_00000001405338E0(sub_000000014049A420(pArg2)))
    {
        Object_140354060 tLocal5;
        sub_0000000140354060(&tLocal5, nullptr, (void*)0x400, nullptr);
        void* pLocal6 = sub_000000014106F540(sub_000000014106B460(pArg1));
        void* pLocal7 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
        void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        if (LoadDocument((FJSONUtils*)(&tLocal5), pLocal8, pLocal7, pLocal6))
        {
            nLocal4 = 0;
            void* pLocal9 = sub_000000014106F540(sub_000000014106B460(pArg1));
            EntityContainerDefinition* pLocal10 = (EntityContainerDefinition*)(&((Object_142FAF400_1*)sub_000000014106B460(pArg1))->n08);
            pLocal10->DeserializeEntities(&tLocal5, pLocal9);
            if (sub_000000014106B210(g_000000014ADCF480))
            {
                Object_142FAF400_2 tLocal11;
                sub_000000014033A3B0(&tLocal11, g_0000000147BA1770, 1);
                void* pLocal12;
                sub_000000014035CE50(&tLocal5, &pLocal12, (void*)"dependencies");
                Object_142FAF400_3 tLocal13;
                Object_142FAF400_3* pLocal14 = &tLocal13;
                Object_142FAF400_4 tLocal15;
                if (sub_0000000140357070(&pLocal12, *(void**)sub_00000001403541B0((void**)pLocal14, (void**)View(&tLocal5, &tLocal15))) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_142FAF400_5*)sub_00000001403574D0(&pLocal12))->n10)))
                {
                    void* pLocal16 = &((Object_142FAF400_6*)sub_00000001403574D0(&pLocal12))->n10;
                    void* pLocal17;
                    void* pLocal18 = sub_00000001403FF9C0(pLocal16, &pLocal17);
                    void* pLocal19 = sub_000000014106F540(sub_000000014106B460(pArg1));
                    sub_000000014106D910((Object_14106D910*)g_000000014ADCF480, pLocal19, pLocal18);
                    sub_00000001403FC450(&pLocal17);
                }
                sub_000000014033AAB0(&tLocal11);
            }
            VisualDataDefinition* pLocal20 = (VisualDataDefinition*)sub_000000014106B460(pArg1);
            pLocal20->PostDeserializationInitialize(&tLocal5, nArg3);
        }
        sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    }
    if (nLocal4)
    {
        void* pLocal21 = sub_000000014106B460(pArg1);
        sub_0000000142F64AE0(pLocal21, nArg3);
    }
    sub_000000014033ABD0(&((Object_142FAF400_7*)sub_000000014106B460(pArg1))->n148, 1);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141066CA0(pArg1);
}
