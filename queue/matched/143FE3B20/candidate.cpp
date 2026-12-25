// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE3B20;
struct Object_143FE3B20_1;
struct Object_143FE3B20_2;
struct Object_143FE3B20_3;
struct Object_143FE3B20_4;
struct Object_143FE3B20_5;
struct Object_143FE3B20_6;
struct Object_143FE3B20_7;
struct Object_143FE3B20_7
{
    void* _unk0x00[2];
};
struct Object_143FE3B20_6
{
    void* _unk0x00[2];
};
struct Object_143FE3B20_5
{
    void* _unk0x00[2];
};
struct Object_143FE3B20_4
{
    void* _unk0x00[2];
};
struct Object_143FE3B20_3
{
    void* _unk0x00[2];
};
struct Object_143FE3B20_2
{
    void* _unk0x00[2];
};
struct Object_143FE3B20_1
{
    void* _unk0x00[2];
};
struct Object_143FE3B20
{
    void* _unk0x00[3];
};

extern char g_00000001489DD4BE[];   // 0x00000001489DD4BE
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143FE3B20
void* sub_0000000143FE3B20(int nArg1)
{
    Object_143FE3B20 tLocal1;
    Object_143FE3B20_1 tLocal2;
    Object_143FE3B20_2 tLocal3;
    Object_143FE3B20_3 tLocal4;
    Object_143FE3B20_4 tLocal5;
    Object_143FE3B20_5 tLocal6;
    Object_143FE3B20_6 tLocal7;
    Object_143FE3B20_7 tLocal8;
    Object_143FE3B20* pLocal9;
    Object_143FE3B20_1* pLocal10;
    Object_143FE3B20_2* pLocal11;
    Object_143FE3B20_3* pLocal12;
    Object_143FE3B20_4* pLocal13;
    Object_143FE3B20_5* pLocal14;
    Object_143FE3B20_6* pLocal15;
    Object_143FE3B20_7* pLocal16;
    switch (nArg1)
    {
    case 0:
        pLocal16 = &tLocal8;
        return sub_0000000140F44630(sub_0000000140384160(pLocal16, (void*)"LadderAmazon"));
    case 6:
        pLocal15 = &tLocal7;
        return sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"LadderAssassin"));
    case 2:
        pLocal14 = &tLocal6;
        return sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"LadderNecromancer"));
    case 4:
        pLocal13 = &tLocal5;
        return sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"LadderBarbarian"));
    case 3:
        pLocal12 = &tLocal4;
        return sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"LadderPaladin"));
    case 1:
        pLocal11 = &tLocal3;
        return sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"LadderSorceress"));
    case 5:
        pLocal10 = &tLocal2;
        return sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"LadderDruid"));
    case 7:
        pLocal9 = &tLocal1;
        return sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"LadderWarlock"));
    }
    return g_00000001489DD4BE;
}
