// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A1430;
struct Object_1403A1430
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14C];
    Object_1403A1430* p158;                 // 0x158
};

void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A1430
void* sub_00000001403A1430(Object_1403A1430** pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1403A1430* pLocal1 = pArg1[nArg2];
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg3)
        {
            if (pLocal1->n00 != nArg4)
            {
                DebugTrace((char const*)"current unit is %d, table is supposed to be %d\n", pLocal1->n00, nArg4);
                (void)(pLocal1->n00 == nArg4 || (_wassert((wchar_t const*)L"ptUnit->eType == eTOU", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 143), 0));
                pLocal1 = pLocal1->p158;
                continue;
            }
            return pLocal1;
        }
        pLocal1 = pLocal1->p158;
    }
    return nullptr;
}
