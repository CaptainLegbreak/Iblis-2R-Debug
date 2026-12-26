// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
bool sub_0000000140A4A5C0(void*, int);   // 0x0000000140A4A5C0

// 0x000000014072AC50
unsigned char sub_000000014072AC50(void* pArg1, unsigned char nArg2)
{
    if (nArg2 == 4)
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            int nLocal1 = UnitGetClassEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp", 583);
            return (unsigned char)(unsigned char)(sub_0000000140A4A5C0(pArg1, nLocal1) ? 0 : 4);
        }
        else
        {
            return 5;
        }
    }
    else
    {
        return 0;
    }
}
