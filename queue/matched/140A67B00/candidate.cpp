// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A67B00;
struct UNIT;
#pragma pack(push, 1)
struct Object_140A67B00
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
    int* p40;                               // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    char _unk0x54[0x1C];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x1E];
    void* p96;                              // 0x96
};
#pragma pack(pop)
struct UNIT
{
    int dwUnitType;                         // 0x00
};

extern void* g_0000000145CE11B8;   // 0x0000000145CE11B8
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0

// 0x0000000140A67B00
void sub_0000000140A67B00(Object_140A67B00* pArg1)
{
    int nLocal1;
    unsigned char nLocal2;
    bool bLocal3 = pArg1->p70 && pArg1->p70->dwUnitType == 1 && !sub_00000001409F4750(pArg1->p70) && (nLocal1 = UNITS_GetUnitClassId(pArg1->p70, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 833), (nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1->p70), sub_000000014041E790(nLocal2, nLocal1, 9)));
    if (pArg1->n50 != 17 && (*pArg1->p40 != 0 || !bLocal3))
        sub_0000000140A658C0(pArg1);
    pArg1->n48 &= -33;
    pArg1->n34 = 0;
    pArg1->n30 = 0;
    pArg1->p96 = g_0000000145CE11B8;
}
