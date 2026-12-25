// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C83A00;
struct UNIT;
struct Object_140BDAE60;
struct Object_140BDAE60_1;
struct Object_140BDAE60_2;
struct Object_140BDAE60
{
    int n00;                            // 0x00
};
struct Object_140BDAE60_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
};
struct Object_140BDAE60_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void UNITS_SetWeaponGUID(void*, int, int);   // 0x00000001409FEFC0
void sub_00000001409FF050(void*, int, int);   // 0x00000001409FF050
void sub_0000000140C83A00(Object_140C83A00*, int, unsigned int, int, int);   // 0x0000000140C83A00
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140BDAE60
int PLRSAVE_ReadHotkeySection(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, void*, Object_140BDAE60* pArg6)
{
    pArg6->n00 = 0;
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = pArg3;
    pArg6->n00 = 48;
    if (nArg4 <= 72)
    {
        return 0;
    }
    int nLocal3 = 8;
    for (; nLocal3 < 16; ++nLocal3)
    {
        int nLocal4 = nLocal3 - 8;
        int nLocal5 = ((Object_140BDAE60_1*)pLocal2)[nLocal4].n00;
        if (nLocal5 >= 156 && nLocal5 <= 216)
        {
            nLocal5 += 65;
        }
        else
        {
            if (nLocal5 == 255)
            {
                nLocal5 = -1;
            }
        }
        sub_0000000140C83A00((Object_140C83A00*)pLocal1, nLocal3, nLocal5, ((Object_140BDAE60_1*)pLocal2)[nLocal4].n01, -1);
    }
    if (nArg4 > 81)
    {
        Object_140BDAE60_2* pLocal6 = (Object_140BDAE60_2*)(&((char*)pArg3)[pArg6->n00]);
        int nLocal7 = pLocal6->n00;
        pLocal6 = (Object_140BDAE60_2*)(&pLocal6->n04);
        int nLocal8 = pLocal6->n00;
        pLocal6 = (Object_140BDAE60_2*)(&pLocal6->n04);
        sub_00000001409FF050(pArg2, nLocal7, -1);
        UNITS_SetWeaponGUID(pArg2, nLocal8, -1);
        pArg6->n00 = (int)((long long)pArg6->n00 + 8);
    }
    return 0;
}
