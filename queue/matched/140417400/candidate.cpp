// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50

// 0x0000000140417400
int sub_0000000140417400()
{
    unsigned char nLocal1 = UnitGetAct(UnitGetControl(sub_0000000140367E00()));
    switch (nLocal1)
    {
    case 1:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    default:
        return 0;
    }
}
