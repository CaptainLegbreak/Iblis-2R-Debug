// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B1B0;
struct UNIT;
struct Object_14090B1B0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void* sub_0000000140B395C0(unsigned char, void*, int, void*, void*);   // 0x0000000140B395C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B1B0
void* sub_000000014090B1B0(unsigned char nArg1, Object_14090B1B0* pArg2, int nArg3, void** pArg4)
{
    Object_14090B1B0* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 110), 0));
    void* pLocal2;
    int nLocal3;
    void* pLocal4 = sub_0000000140B395C0(nArg1, pLocal1->p18, nArg3, &nLocal3, &pLocal2);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hRoomDest", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 117), 0));
    UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal4);
    while (pLocal5)
    {
        int nLocal6 = UnitGetType(pLocal5);
        int nLocal7 = UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 124);
        if (nLocal6 == 5 && nLocal7 == nLocal3)
            break;
        pLocal5 = sub_00000001409F4150(pLocal5);
    }
    *pArg4 = pLocal2;
    return pLocal5;
}
