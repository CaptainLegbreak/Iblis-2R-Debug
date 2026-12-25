// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2SeedStrc;
struct Object_140C0E3E0;
struct Object_140C0E3E0_1;
struct UNIT;
struct Object_140C0E3E0_1
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
    char _unk0x58[0x68];
    int nC0;                                // 0xC0
};
struct Object_140C0E3E0
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
};

extern int g_0000000149E9FCE0;   // 0x0000000149E9FCE0
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A3F650(UNIT*);   // 0x0000000140A3F650
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A479B0(void*, int);   // 0x0000000140A479B0
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770

// 0x0000000140C0E3E0
void sub_0000000140C0E3E0(Object_140C0E3E0* pArg1, UNIT* pArg2, Object_140C0E3E0_1* pArg3)
{
    if (sub_0000000140A3F7E0(pArg2) < 2)
        return;
    if (sub_0000000140A47350(pArg2) && !sub_0000000140A45060(pArg2) && sub_0000000140A476E0(pArg2))
    {
        int nLocal1 = sub_0000000140A476E0(pArg2);
        switch (Byte(pArg1->n104))
        {
        case Byte(0):
            nLocal1 = nLocal1 < 3 ? nLocal1 : 3;
            break;
        case Byte(1):
            nLocal1 = nLocal1 < 4 ? nLocal1 : 4;
            break;
        case Byte(2):
            nLocal1 = nLocal1 < 6 ? nLocal1 : 6;
        }
        if (nLocal1 <= 0)
            return;
        if (sub_0000000140A4A770(pArg2) < 100 && ITEMSIsA(pArg2, 3))
            return;
        int nLocal2;
        if (g_0000000149E9FCE0 != 0)
        {
            sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg2), 100);
            sub_0000000140A40250(pArg2, 0x800, 1);
            if (sub_0000000140A4A770(pArg2) >= 1)
                nLocal2 = (unsigned int)sub_0000000140A3F650(pArg2) % nLocal1 + 1;
            else
            {
                nLocal1 = nLocal1 > 3 ? 3 : nLocal1;
                if (ITEMSIsA(pArg2, 37))
                    nLocal1 = nLocal1 > 2 ? 2 : nLocal1;
                nLocal2 = nLocal1;
            }
            if (nLocal2 < g_0000000149E9FCE0)
                nLocal2 = g_0000000149E9FCE0 < nLocal1 ? g_0000000149E9FCE0 : nLocal1;
            sub_0000000140A479B0(pArg2, nLocal2);
            return;
        }
        int nLocal3 = sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg2), 100);
        if (pArg3->nC0 & 8)
            return;
        if (pArg3->nC0 & 0x10)
            nLocal3 = 0;
        if (pArg3->n54 & 0x800 || nLocal3 < 33)
        {
            sub_0000000140A40250(pArg2, 0x800, 1);
            if (sub_0000000140A4A770(pArg2) >= 1)
                nLocal2 = (unsigned int)sub_0000000140A3F650(pArg2) % nLocal1 + 1;
            else
            {
                nLocal1 = nLocal1 > 3 ? 3 : nLocal1;
                if (ITEMSIsA(pArg2, 37))
                    nLocal1 = nLocal1 > 2 ? 2 : nLocal1;
                nLocal2 = nLocal1;
            }
            sub_0000000140A479B0(pArg2, nLocal2);
        }
    }
}
