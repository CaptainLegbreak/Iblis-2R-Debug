// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141141B20;
struct Object_141141B20_1;
struct Object_141141B20_2;
struct Object_141141B20_3;
struct Object_141141B20_4;
struct Object_141141B20_5;
struct Object_141141D30_Arg5;
struct Object_14114E080;
struct UNIT;
struct UnitTranslationLayer;
struct sub_0000000140675AB0_Arg;
struct sub_0000000140675AB0_Arg
{
    sub_0000000140675AB0_Arg(void*);   // 0x0000000140675AB0
    sub_0000000140675AB0_Arg(const sub_0000000140675AB0_Arg&);
    char _unk0x00[0x10];
};
struct Object_141141D30_Arg5
{
    char _unk0x00[0x60];
};
struct Object_141141B20_5
{
    void* _unk0x00[2];
};
struct Object_141141B20_4
{
    void* _unk0x00[2];
};
struct Object_141141B20_3
{
    void* _unk0x00[2];
};
struct Object_141141B20_2
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_141141B20_1
{
    void* _unk0x00[3];
};
struct Object_141141B20
{
    void* _unk0x00[3];
};
struct Object_14114E080
{
    char _unk0x00[0x60];
};
struct UnitTranslationLayer
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014067B010(void*);   // 0x000000014067B010
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* ReinstanceUnit(UnitTranslationLayer*, void*, void*, sub_0000000140675AB0_Arg, Object_141141D30_Arg5);   // 0x0000000141141D30
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014114E080(void*, Object_14114E080*, UNIT*);   // 0x000000014114E080
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_00000001413852F0(void*);   // 0x00000001413852F0
void* sub_0000000141386980(void*);   // 0x0000000141386980
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
void* sub_00000001413D6BE0(void*, void*);   // 0x00000001413D6BE0
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413EBCA0(void*);   // 0x00000001413EBCA0

// 0x0000000141141B20
unsigned char sub_0000000141141B20(UnitTranslationLayer* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n1738;
    Object_141141B20 tLocal3;
    sub_00000001413D6BE0(pLocal2, &tLocal3);
    Object_141141B20_1 tLocal4;
    sub_00000001413E3AC0(pLocal2, &tLocal4);
    for (; sub_00000001412D3F00(&tLocal3, &tLocal4); sub_0000000141386980(&tLocal3))
    {
        Object_141141B20_2* pLocal5 = (Object_141141B20_2*)sub_00000001413852F0(&tLocal3);
        Object_141141B20_3 tLocal6;
        sub_0000000140675AB0(&tLocal6, &pLocal5->n10);
        void* pLocal7 = sub_000000014067B010(&tLocal6);
        Object_141141B20_4 tLocal8;
        bool bLocal9 = sub_00000001413EBCA0(sub_00000001413ADA80(pLocal7, &tLocal8)) != pArg2;
        sub_0000000141066C60(&tLocal8);
        if (bLocal9)
        {
            sub_0000000140679190(&tLocal6);
            continue;
        }
        UNIT* pLocal10 = pLocal5->p08;
        Object_14114E080 tLocal11;
        Object_141141B20_5 tLocal12;
        ReinstanceUnit(pArg1, &tLocal12, pLocal10, sub_0000000140675AB0_Arg(&tLocal6), *(Object_141141D30_Arg5*)sub_000000014114E080(pArg1, &tLocal11, pLocal10));
        sub_0000000140679190(&tLocal12);
        nLocal1 = 1;
        sub_0000000140679190(&tLocal6);
    }
    return nLocal1;
}
