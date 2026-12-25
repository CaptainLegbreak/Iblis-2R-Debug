// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114F3E0;
struct Object_14114F3E0_1;
struct UNIT;
struct Object_14114F3E0_1
{
    void* _unk0x00[3];
};
struct Object_14114F3E0
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_000000014AA56BE8[];   // 0x000000014AA56BE8
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000141154690(void*, void*, int);   // 0x0000000141154690
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50

// 0x000000014114F3E0
void sub_000000014114F3E0(void* pArg1, void* pArg2, UNIT* pArg3)
{
    if (!pArg3 || UnitGetType(pArg3) != 1)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg3);
    Object_14114F3E0* pLocal2 = (Object_14114F3E0*)sub_00000001403A83B0(nLocal1, UNITS_GetUnitClassId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x407));
    if (!pLocal2)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    int nLocal3;
    if (pLocal2->an04[1] & gdwBitMasks[2])
        nLocal3 = 1;
    else if (pLocal2->an04[1] & gdwBitMasks[3])
        nLocal3 = 3;
    else
        nLocal3 = 2;
    Object_14114F3E0_1 tLocal4;
    Object_14114F3E0_1* pLocal5 = &tLocal4;
    sub_0000000141154690(sub_00000001412B1F80(pLocal5, pArg2), g_000000014AA56BE8, nLocal3);
    sub_00000001412C7B50(pArg2);
}
