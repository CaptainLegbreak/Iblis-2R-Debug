// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416ACBC0;
struct Object_1416ACBC0
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
};

void sub_00000001416AD690(void*);   // 0x00000001416AD690

// 0x00000001416ACBC0
void sub_00000001416ACBC0(Object_1416ACBC0* pArg1)
{
    pArg1->nB88 = (pArg1->nB88 + 2) % 3;
    sub_00000001416AD690(pArg1);
}
