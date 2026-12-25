// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140657260;
struct Object_140657260_1;
struct Object_140657260_2;
struct Object_140657260
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140657260_1
{
    Object_140657260* p00;              // 0x00
};
struct Object_140657260_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140657260_1* p10;            // 0x10
};

void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140657260
void OBJECT_UpdateObjectOverlay(Object_140657260_2* pArg1)
{
    if (pArg1->p10->p00->n160)
    {
        switch ((unsigned int)pArg1->n04)
        {
        case 354:
        case 355:
        case 356:
        case 397:
        case 405:
        case 406:
        case 407:
        case 455:
            if (!UnitGetMode((UNIT const*)pArg1))
            {
                sub_000000014053BCA0(pArg1, 71, 3, 0, 0, 0, 0);
            }
            break;
            break;
        case 152:
            sub_000000014053BCA0(pArg1, 182, 3, 0, 0, 0, 0);
            return;
        case 149:
            if (UnitGetMode((UNIT const*)pArg1) == 1)
            {
                sub_000000014053BCA0(pArg1, 182, 3, 0, 0, 0, 0);
            }
        }
    }
}
