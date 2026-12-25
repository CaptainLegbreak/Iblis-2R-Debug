// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EEAE80;
struct UNIT;
struct Object_140EEAE80
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0

// 0x0000000140EEAE80
void sub_0000000140EEAE80(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAE80** pArg3)
{
    Object_140EEAE80* pLocal1 = *pArg3;
    if (pLocal1->n48 == 1)
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal2 = UNITS_GetYPosition(pArg2);
    int nLocal3 = UNITS_GetXPosition(pArg2) - 10;
    sub_0000000140CC97A0(pArg1, pArg2, 4, nLocal3, nLocal2);
    pLocal1->n48 = 1;
}
