// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140708E30;
struct UNIT;
struct Object_140708E30
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* bcMax(int*, int*);   // 0x00000001404AA3B0
unsigned char sub_00000001409D8BF0(UNIT*, int);   // 0x00000001409D8BF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140708E30
unsigned char sub_0000000140708E30(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x4FC);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140708E30* pLocal3 = (Object_140708E30*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (pLocal3)
        nArg2 = *(int*)bcMax((int*)(&pLocal3->n50), &nArg2);
    return sub_00000001409D8BF0(pArg1, nArg2);
}
