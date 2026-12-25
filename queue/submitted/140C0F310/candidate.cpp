// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C0F310;
struct Object_140C0F310
{
    void* p00;                          // 0x00
};

void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(UNIT*, unsigned short);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT*, unsigned short);   // 0x0000000140A400A0
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0

// 0x0000000140C0F310
void ITEMS_ClearAffixesAndFileIndex(Object_140C0F310* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        sub_0000000140A3FBE0((UNIT*)pArg1->p00, 0, nLocal1);
        sub_0000000140A3FD80((UNIT*)pArg1->p00, 0, nLocal1);
    }
    sub_0000000140A3FF10((UNIT*)pArg1->p00, 0);
    sub_0000000140A400A0((UNIT*)pArg1->p00, 0);
    ITEMS_SetItemRow((UNIT*)pArg1->p00, -1);
}
