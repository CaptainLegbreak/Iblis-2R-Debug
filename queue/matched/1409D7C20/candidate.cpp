// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409D7C20;
struct UNIT;
struct Object_1409D7C20
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001409DFB20(void*, int);   // 0x00000001409DFB20
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
short UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001409D7C20
int sub_00000001409D7C20(UNIT* pArg1, int nArg2)
{
    if (!sub_00000001409DFB20(pArg1, nArg2))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xEDB);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409D7C20* pLocal3 = (Object_1409D7C20*)sub_00000001403A85A0(nLocal2, nLocal1);
    if (!pLocal3->n68)
        return 0;
    return 1;
}
