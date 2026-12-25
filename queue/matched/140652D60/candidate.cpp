// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern short g_0000000149E88914;   // 0x0000000149E88914
extern short g_0000000149E88918;   // 0x0000000149E88918
unsigned short sub_0000000140A48A40(UNIT*);   // 0x0000000140A48A40

// 0x0000000140652D60
void ITEM_StoreHandWeaponClass(void* pArg1, unsigned char nArg2)
{
    unsigned short nLocal1 = sub_0000000140A48A40((UNIT*)pArg1);
    if (nArg2 == 4)
    {
        g_0000000149E88914 = (short)nLocal1;
        return;
    }
    if (nArg2 == 5)
    {
        g_0000000149E88918 = (short)nLocal1;
    }
}
