// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140ADCFD0;
struct UNIT;
struct Object_140ADCFD0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void* sub_0000000140A8CDB0(unsigned char, int, int);   // 0x0000000140A8CDB0

// 0x0000000140ADCFD0
unsigned int MONSTERS_GetHirelingAct(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 778);
    int nLocal2;
    if (Byte(UnitGetGameVersion((UNIT const*)pArg1)) != Byte(1))
        nLocal2 = 1;
    else
        nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADCFD0* pLocal4 = (Object_140ADCFD0*)sub_0000000140A8CDB0(nLocal3, nLocal2, nLocal1);
    if (pLocal4)
        return pLocal4->n0C;
    return 0;
}
