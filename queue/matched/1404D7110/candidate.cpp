// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001404D7110
void sub_00000001404D7110()
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp", 1000), 8);
        if (pLocal2 && ITEMSIsA((UNIT*)pLocal2, 19))
        {
            sub_0000000140403610(26, 0);
        }
    }
}
