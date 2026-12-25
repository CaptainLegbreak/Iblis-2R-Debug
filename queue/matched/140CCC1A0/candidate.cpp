// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140CCC1A0;
struct UNIT;
struct Object_140CCC1A0
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct D2ClientStrc
{
    char _unk0x00[0x2B0];
    Object_140CCC1A0* p2B0;                 // 0x2B0
    char _unk0x2B8[0x224];
    int n4DC;                               // 0x4DC
};

void sub_0000000140C83FD0(void*, void*, unsigned short, unsigned short, int, int);   // 0x0000000140C83FD0
// iblis: differs this caller does not show the class behind the pointer
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140CCC1A0
void sub_0000000140CCC1A0(UNIT* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg1);
    if (!pLocal1)
        return;
    if (pLocal1->p2B0->n170 >= pLocal1->n4DC)
    {
        int nLocal2 = 0;
        unsigned char nLocal3 = 0;
        sub_0000000140C83FD0(pLocal1, pArg1, nArg2, nArg3, 0, 0);
    }
}
