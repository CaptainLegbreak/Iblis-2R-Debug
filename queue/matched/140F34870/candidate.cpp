// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F34870;
struct Object_140F34870
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560

// 0x0000000140F34870
void sub_0000000140F34870(void* pArg1, Object_140F34870* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2;
    if (UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp", 52) == 253 && !(pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal2, 16, 0)))
    {
        if (UNITS_GetUnitClassId(pArg2->p18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp", 57) == 1)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, 253, 1);
            return;
        }
        sub_0000000140D9F560(pLocal1, pArg2->p28, 253, 0);
    }
}
