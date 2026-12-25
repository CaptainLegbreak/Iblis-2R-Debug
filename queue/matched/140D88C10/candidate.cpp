// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140D88C10;
struct UNIT;
struct Object_140D88C10
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140D88C10* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x88];
    Object_140D88C10* p88;                  // 0x88
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140D89840(void*, void*);   // 0x0000000140D89840
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D88C10
void sub_0000000140D88C10(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg2);
    Object_140D88C10* pLocal2 = nullptr;
    Object_140D88C10* pLocal3 = nullptr;
    int nLocal4 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 144);
    if (pArg2 == pArg3)
        return;
    pLocal2 = pLocal1->p88;
    while (pLocal2)
    {
        if (pLocal2->n00 == nLocal4)
        {
            if (pLocal3)
                pLocal3->p18 = pLocal2->p18;
            else
                pLocal1->p88 = pLocal2->p18;
            void* pLocal5 = sub_0000000141A00380();
            sub_0000000140D89840(pLocal5, pLocal2);
            break;
        }
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p18;
    }
}
