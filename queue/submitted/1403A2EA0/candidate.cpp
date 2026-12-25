// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001403A2E00(void*, void*, int);   // 0x00000001403A2E00
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_00000001405E7610(void*, void*, void*, void*);   // 0x00000001405E7610
bool sub_00000001405E76B0(void*, void*, void*, int, void*);   // 0x00000001405E76B0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x00000001403A2EA0
int sub_00000001403A2EA0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (sub_0000000140336790())
    {
        if (nArg3 != -1)
        {
            void* pLocal1 = sub_00000001403A8AB0(sub_000000014051D4C0());
            return sub_00000001405E76B0(pLocal1, pArg1, pArg2, nArg3, (void*)sub_00000001403A2E00);
        }
        else
        {
            void* pLocal2 = sub_00000001403A8AB0(sub_000000014051D4C0());
            return sub_00000001405E7610(pLocal2, pArg1, pArg2, (void*)sub_00000001403A2E00);
        }
    }
    else if (nArg3 != -1)
    {
        if (sub_00000001403A2E00(pArg1, pArg2, nArg3))
            return 1;
    }
    else
    {
        if (sub_00000001403A2E00(pArg1, pArg2, sub_00000001409D54B0(sub_00000001409F6420(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x89E)))
            return 1;
        if (sub_00000001403A2E00(pArg1, pArg2, sub_00000001409D54B0(sub_00000001409F6480(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x8A2)))
            return 1;
    }
    return 0;
}
