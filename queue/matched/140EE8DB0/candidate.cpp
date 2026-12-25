// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EE8DB0;
struct Object_140EE8DB0_1;
struct UNIT;
struct Object_140EE8DB0_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140EE8DB0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EE8DB0
void sub_0000000140EE8DB0(D2GameStrc* pArg1, UNIT* pArg2, int** pArg3)
{
    int* pLocal1 = *pArg3;
    int nLocal2 = 0;
    int nLocal3 = nLocal2;
    Object_140EE8DB0* pLocal4 = (Object_140EE8DB0*)sub_0000000140CC5580(pArg2, 7, 0);
    if (pLocal4)
    {
        nLocal3 = pLocal4->n14;
        nLocal2 = pLocal4->n18;
    }
    if (StatsGetState(pArg2, 12))
        STATES_ToggleState(pArg2, 12, 0);
    sub_0000000140CC00A0(pArg1, pArg2, *pArg3, *pLocal1);
    pLocal4 = (Object_140EE8DB0*)sub_0000000140CC5580(pArg2, 7, 0);
    if (!pLocal4 && nLocal3 != 0 && nLocal2 != 0)
    {
        Object_140EE8DB0_1 tLocal5;
        tLocal5.n10 = 7;
        tLocal5.n14 = nLocal3;
        tLocal5.n18 = nLocal2;
        sub_0000000140CC5110(pArg1, pArg2, &tLocal5);
    }
    sub_0000000140CC9980(pArg1, pArg2, 1);
}
