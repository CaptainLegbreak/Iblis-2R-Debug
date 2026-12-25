// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADD070;
struct UNIT;
struct Object_140ADD070
{
    char _unk0x00[0x80];
    short n80;                              // 0x80
    short n82;                              // 0x82
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140ADD070
void sub_0000000140ADD070(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 792);
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140ADD070* pLocal3 = (Object_140ADD070*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1);
        if (pLocal3)
        {
            *pArg2 = pLocal3->n80;
            *pArg3 = pLocal3->n82;
            return;
        }
    }
    *pArg2 = -1;
    *pArg3 = -1;
}
