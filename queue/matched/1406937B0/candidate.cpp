// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_000000014057B2D0(void*);   // 0x000000014057B2D0
void sub_000000014057B3F0(UNIT*);   // 0x000000014057B3F0
void sub_000000014057B590(void*);   // 0x000000014057B590
void* sub_000000014057B630(UNIT*);   // 0x000000014057B630
void* sub_000000014057B6C0(UNIT*);   // 0x000000014057B6C0
void* sub_000000014057B750(UNIT*);   // 0x000000014057B750
void sub_000000014057B7E0(UNIT*);   // 0x000000014057B7E0
void sub_000000014057B950(void*);   // 0x000000014057B950
void sub_000000014057BAD0(void*);   // 0x000000014057BAD0
void* sub_000000014057BBA0(void*);   // 0x000000014057BBA0
void sub_000000014057BC00(void*);   // 0x000000014057BC00
void sub_000000014057C2B0(UNIT*);   // 0x000000014057C2B0
void sub_000000014057C350(UNIT*);   // 0x000000014057C350
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0

// 0x00000001406937B0
void NPCMENU_HandleUnitClassEvent(void* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001409F8CE0((UNIT*)pArg1))
    {
        return;
    }
    switch ((unsigned int)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 461))
    {
    case 156:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B590(pArg1);
        }
        break;
    case 267:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B2D0(pArg1);
        }
        break;
    case 45:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B3F0((UNIT*)pArg1);
        }
        break;
    case 229:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B630((UNIT*)pArg1);
        }
        break;
    case 284:
        if (UnitGetMode((UNIT const*)pArg1) == 14)
        {
            sub_000000014057B6C0((UNIT*)pArg1);
        }
        break;
    case 211:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B750((UNIT*)pArg1);
        }
        break;
    case 366:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B7E0((UNIT*)pArg1);
        }
        break;
    case 242:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057B950(pArg1);
        }
        break;
    case 256:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057BAD0(pArg1);
        }
        break;
    case 243:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057BBA0(pArg1);
        }
        break;
    case 540:
    case 541:
    case 542:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057C350((UNIT*)pArg1);
        }
        break;
    case 479:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057C2B0((UNIT*)pArg1);
        }
        break;
    case 544:
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014057BC00(pArg1);
        }
    }
}
