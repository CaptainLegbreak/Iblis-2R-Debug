// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BEEB80;
struct UNIT;
struct Object_140BEEB80
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* _unk0x20[1];
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140BF3D90(void*, void*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
int sub_0000000140BF9C20(void*, void*);   // 0x0000000140BF9C20

// 0x0000000140BEEB80
void* sub_0000000140BEEB80(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    Object_140BEEB80 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = 0x7FFFFFFF;
    tLocal1.n0C = UNITS_GetXPosition(pArg2);
    tLocal1.n10 = UNITS_GetYPosition(pArg2);
    tLocal1.p18 = pArg4;
    int nLocal2 = 0x8783;
    sub_0000000140BF3D90(pArg1, pArg2, 0, 0, nArg3, nLocal2, (void*)sub_0000000140BF9C20, &tLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 863);
    return tLocal1.p00;
}
