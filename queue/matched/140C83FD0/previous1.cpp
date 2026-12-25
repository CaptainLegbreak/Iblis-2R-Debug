// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C83FD0;
struct UNIT;
struct Object_140C83FD0
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct D2ClientStrc
{
    char _unk0x00[0x2B0];
    Object_140C83FD0* p2B0;                 // 0x2B0
    char _unk0x2B8[0x224];
    int n4DC;                               // 0x4DC
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C76C30(void*, unsigned char, unsigned char, int, unsigned short, unsigned short, int, int);   // 0x0000000140C76C30
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140C83FD0
void sub_0000000140C83FD0(D2ClientStrc* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, int nArg6)
{
    if (!pArg1 || !pArg2)
        return;
    if (SUNIT_GetClientFromPlayer(pArg2) == pArg1)
    {
        int nLocal1 = 15;
        pArg1->n4DC = pArg1->p2B0->n170 + 15;
    }
    int nLocal2 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0xB4E);
    unsigned char nLocal3 = UnitGetType(pArg2);
    sub_0000000140C76C30(pArg1, 21, nLocal3, nLocal2, nArg3, nArg4, nArg5, nArg6);
}
