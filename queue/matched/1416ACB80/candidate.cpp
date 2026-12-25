// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416ACB80;
struct Object_1416ACB80
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
};

void sub_00000001416AD690(void*);   // 0x00000001416AD690

// 0x00000001416ACB80
void sub_00000001416ACB80(Object_1416ACB80* pArg1)
{
    pArg1->nB88 = (pArg1->nB88 + 1) % 3;
    sub_00000001416AD690(pArg1);
}
