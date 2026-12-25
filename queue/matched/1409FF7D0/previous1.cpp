// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1409FF7D0;
struct UNIT;
struct Object_1409FF7D0
{
    char _unk0x00[0x8C];
    char c8C;                               // 0x8C
};

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
void* sub_0000000140A8CDB0(unsigned char, int, int);   // 0x0000000140A8CDB0

// 0x00000001409FF7D0
int sub_00000001409FF7D0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) == 1 && sub_00000001409F5900(pArg1))
    {
        unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
        int nLocal2 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1A41);
        Object_1409FF7D0* pLocal3 = (Object_1409FF7D0*)sub_0000000140A8CDB0(nLocal1, Byte(nLocal1) != Byte(1) ? 1 : 0, nLocal2);
        if (pLocal3)
            return pLocal3->c8C >= 0 ? pLocal3->c8C : 8;
    }
    return 8;
}
