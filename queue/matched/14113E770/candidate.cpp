// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_000000014095E250(unsigned char, int);   // 0x000000014095E250
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40

// 0x000000014113E770
bool sub_000000014113E770(UNIT* pArg1)
{
    bool bLocal1 = false;
    int nLocal2;
    unsigned char nLocal3;
    if (UnitGetType(pArg1) == 4 && (nLocal2 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xD0E), (nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1), sub_000000014095E250(nLocal3, nLocal2))))
    {
        int nLocal4 = sub_0000000140A48A40(pArg1);
        switch (nLocal4)
        {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 12:
            bLocal1 = true;
        }
    }
    return bLocal1;
}
