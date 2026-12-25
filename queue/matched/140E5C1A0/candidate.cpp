// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E5C1A0;
struct Object_140E5C1A0_1;
struct UNIT;
struct Object_140E5C1A0_1
{
    char _unk0x00[0x31];
    char c31;                               // 0x31
};
struct Object_140E5C1A0
{
    char _unk0x00[0x109];
    unsigned char n109;                     // 0x109
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160

// 0x0000000140E5C1A0
void sub_0000000140E5C1A0(Object_140E5C1A0_1* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x49F);
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg2);
        Object_140E5C1A0* pLocal3 = (Object_140E5C1A0*)sub_00000001403A83B0(nLocal2, nLocal1);
        if (pLocal3)
        {
            if (pArg1->c31 == 14)
            {
                sub_00000001409F9160(pArg2, pLocal3->n109 - 1);
                UNITS_SetFrameCount(pArg2, pLocal3->n109 + 1);
            }
            else
                sub_00000001409F5610(pArg2, pLocal3->n109);
        }
        return;
    }
    sub_00000001409F9160(pArg2, 8);
    UNITS_SetFrameCount(pArg2, 5);
}
