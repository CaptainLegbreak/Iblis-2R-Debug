// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409F3E10;
struct Object_140C28460;
struct UNIT;
struct Object_140C28460
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};

int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0

// 0x0000000140C28460
void* sub_0000000140C28460(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1;
    if (!UnitGetType(pArg1) && UnitGetType(pArg2) == 1 && sub_0000000140912590(pArg1, 117, 0) && !(nLocal1 = UNITS_GetUnitClassId((Object_1409F3E10*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xC89), sub_000000014041E790(UNITS_GetDataSet((UNIT const*)pArg1), nLocal1, 32)))
    {
        Object_140C28460 tLocal2;
        memset(&tLocal2, 0, 48);
        tLocal2.p00 = pArg1;
        tLocal2.p08 = pArg2;
        tLocal2.n10 = 0;
        tLocal2.n14 = 1;
        tLocal2.n18 = 0x1D4C0;
        tLocal2.n1C = 31;
        tLocal2.n20 = 0;
        tLocal2.n24 = 52;
        return sub_0000000140BF07A0(&tLocal2);
    }
}
