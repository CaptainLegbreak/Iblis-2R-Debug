// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
int sub_00000001406509C0(void*);   // 0x00000001406509C0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
bool sub_0000000140BE1470(void*, void*);   // 0x0000000140BE1470

// 0x0000000140551150
bool sub_0000000140551150(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    bool bLocal2 = !sub_0000000140561840(pArg3) || sub_0000000140BE1470(UnitGetControl(sub_0000000140367E00()), pArg2);
    if (pArg2 && !sub_00000001406509C0(pArg2) && sub_0000000140A43D20(pArg2) != nArg1 && bLocal2)
    {
        UNIT* pLocal3 = sub_0000000140561840(pArg3) ? (UNIT*)sub_000000014039C750(*(int*)sub_0000000140562960(pArg3), 0) : UnitGetControl(sub_0000000140367E00());
        int nLocal4 = 0;
        int nLocal5 = sub_00000001409F8DC0(pLocal3, nArg1, !sub_000000014036B040() ? 1 : 0);
        bLocal1 = sub_0000000140A6B630(UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x505), pArg2, nLocal5, &nLocal4, &nLocal4, nArg1) ? true : false;
    }
    bool bLocal6 = bLocal1;
    sub_000000014055D6A0(pArg3);
    return bLocal6;
}
