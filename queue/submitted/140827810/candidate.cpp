// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140827810;
struct UNIT;
struct Object_140827810
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_0000000140FFCB40();   // 0x0000000140FFCB40

// 0x0000000140827810
void sub_0000000140827810(Object_140827810* pArg1)
{
    sub_00000001407567D0(pArg1->n00, 0);
    if (pArg1->n04 == D2HDGetHDRendererOn())
        sub_0000000140FFCB40();
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1)
        STATLIST_SetUnitStat(pLocal1, 105, pArg1->n08, 0);
}
