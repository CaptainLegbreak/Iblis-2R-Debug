// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140ADBBB0(void*);   // 0x0000000140ADBBB0
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140C28560
void sub_0000000140C28560(void* pArg1, UNIT* pArg2, int* pArg3, int* pArg4)
{
    if (sub_0000000140912590(pArg1, 115, 0) && UnitGetType(pArg2) == 1 && !MonsterUniqueTestFlag(pArg2, 10) && !sub_0000000140ADBD30(nullptr, pArg2) && !MonsterIsHireable(pArg2))
        *pArg4 = 0;
    int nLocal1 = sub_0000000140912590(pArg1, 116, 0);
    if (nLocal1 > 0)
    {
        if (!UnitGetType(pArg2))
            nLocal1 /= 2;
        else if (UnitGetType(pArg2) == 1 && (sub_0000000140ADBD30(nullptr, pArg2) || MonsterUniqueTestFlag(pArg2, 2) || MonsterIsHireable(pArg2)))
            nLocal1 /= 2;
        nLocal1 = (nLocal1 > 0 ? nLocal1 : 0) < 100 ? nLocal1 > 0 ? nLocal1 : 0 : 100;
        int nLocal2 = (int)sub_000000014040F460(*pArg4, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xCBD);
        int nLocal3 = *pArg4;
        *pArg4 = nLocal3 - nLocal2;
    }
    int nLocal4 = sub_0000000140912590(pArg1, 123, 0);
    if (nLocal4 != 0 && sub_0000000140ADBBB0(pArg2))
        *pArg3 += nLocal4;
    nLocal4 = sub_0000000140912590(pArg1, 124, 0);
    if (nLocal4 != 0 && sub_0000000140ADBC60(pArg2))
        *pArg3 += nLocal4;
}
