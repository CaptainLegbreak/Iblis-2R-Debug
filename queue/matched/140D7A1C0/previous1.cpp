// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140D7A1C0;
struct UNIT;
struct Object_140D7A1C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void sub_0000000140C779D0(void*, unsigned char, int, int, int, unsigned short);   // 0x0000000140C779D0
void sub_0000000140C77A70(void*, unsigned char, int, int, int, unsigned short, int, int, int);   // 0x0000000140C77A70
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140D7A1C0
void sub_0000000140D7A1C0(void* pArg1, UNIT* pArg2, Object_140D7A1C0* pArg3)
{
    Object_140D7A1C0* pLocal1 = pArg3;
    if (pLocal1->n10 == 0 && pLocal1->n14 == 0)
    {
        sub_0000000140C779D0(SUNIT_GetClientFromPlayer(pArg2), 1, pLocal1->n0C, pLocal1->n00, pLocal1->n04, pLocal1->n08);
        return;
    }
    sub_0000000140C77A70(SUNIT_GetClientFromPlayer(pArg2), 1, pLocal1->n0C, pLocal1->n00, pLocal1->n04, pLocal1->n08, pLocal1->n18, pLocal1->n10, pLocal1->n14);
}
