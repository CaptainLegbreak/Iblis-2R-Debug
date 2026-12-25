// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B153F0;
struct Object_140B15450;
struct Object_140B154B0;
struct Object_140B15510;
struct Object_140B155D0;
struct Object_140B14DB0;
struct Object_140B14DB0_1;
struct Object_140B14DB0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_140B14DB0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

void sub_0000000140B153F0(Object_140B153F0*, void*);   // 0x0000000140B153F0
void sub_0000000140B15450(Object_140B15450*, void*);   // 0x0000000140B15450
void sub_0000000140B154B0(Object_140B154B0*, void*);   // 0x0000000140B154B0
void sub_0000000140B15510(Object_140B15510*, void*);   // 0x0000000140B15510
void sub_0000000140B15570(void*, void*);   // 0x0000000140B15570
void sub_0000000140B155D0(Object_140B155D0*, void*);   // 0x0000000140B155D0
bool sub_0000000140B156E0(void*);   // 0x0000000140B156E0

// 0x0000000140B14DB0
bool sub_0000000140B14DB0(Object_140B14DB0* pArg1, Object_140B14DB0_1* pArg2, void* pArg3, void* pArg4)
{
    if ((unsigned long long)pArg1->n20 + 4 > 491 && !sub_0000000140B156E0(pArg1))
    {
        return false;
    }
    char nLocal1;
    sub_0000000140B153F0((Object_140B153F0*)pArg1, &nLocal1);
    int nLocal2 = nLocal1;
    if (nLocal2 == -1)
    {
        if (!sub_0000000140B156E0(pArg1))
        {
            return false;
        }
        else
        {
            sub_0000000140B153F0((Object_140B153F0*)pArg1, &nLocal1);
            nLocal2 = nLocal1;
        }
    }
    sub_0000000140B154B0((Object_140B154B0*)pArg1, pArg3);
    sub_0000000140B154B0((Object_140B154B0*)pArg1, pArg4);
    switch (nLocal2)
    {
    case 0:
        sub_0000000140B153F0((Object_140B153F0*)pArg1, &pArg2->n04);
        break;
    case 1:
        sub_0000000140B15450((Object_140B15450*)pArg1, &pArg2->n06);
        break;
    case 2:
        sub_0000000140B154B0((Object_140B154B0*)pArg1, &pArg2->n08);
        break;
    case 5:
        sub_0000000140B15510((Object_140B15510*)pArg1, &pArg2->n10);
        break;
    case 3:
        sub_0000000140B15570(pArg1, &pArg2->n18);
        break;
    case 4:
        sub_0000000140B155D0((Object_140B155D0*)pArg1, &pArg2->n20);
        break;
    case -1:
    default:
        return false;
    }
    return true;
}
