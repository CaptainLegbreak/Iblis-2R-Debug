// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1406577F0)(void*);
struct Object_1406577F0;
struct UNIT;
struct Object_1406577F0
{
    char _unk0x00[0x15F];
    unsigned char n15F;                     // 0x15F
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
};

extern Fn_1406577F0 g_0000000149971910[];   // 0x0000000149971910
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406577F0
unsigned char sub_00000001406577F0(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406577F0* pLocal2 = (Object_1406577F0*)sub_0000000140A82780(nLocal1, pArg1->dwClassId);
    if ((unsigned long long)(unsigned int)pLocal2->n15F >= 19)
    {
        (void)((unsigned long long)(unsigned int)pLocal2->n15F < 19 || (_wassert((wchar_t const*)L"ptTypeData->bClientProcessFunction < sizeof(sgpfnProcessFunctions) / sizeof(ptClientObjectProcess)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 0x57A), 0));
        return 1;
    }
    if (!pLocal2->n15F || (unsigned long long)(unsigned int)pLocal2->n15F >= 19)
        return 1;
    return g_0000000149971910[(unsigned long long)(unsigned int)pLocal2->n15F](pArg1);
}
