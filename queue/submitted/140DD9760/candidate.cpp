// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_00000001409F4940(void*, int);   // 0x00000001409F4940
void sub_00000001409F49D0(UNIT*, int);   // 0x00000001409F49D0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
void ItemSetCommandFlags(void*, int, int);   // 0x0000000140A40500

// 0x0000000140DD9760
void sub_0000000140DD9760(void* pArg1, void* pArg2)
{
    sub_00000001409F49D0((UNIT*)pArg2, 0);
    sub_00000001409F4940(pArg2, 0);
    ItemSetCommandFlags(pArg2, -2, 0);
    ItemSetFlags((UNIT*)pArg2, 745, 0);
}
