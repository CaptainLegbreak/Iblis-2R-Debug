// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct D2ClientStrc
{
    char _unk0x00[0x4DC];
    int n4DC;                               // 0x4DC
};

int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140CCE8A0
int sub_0000000140CCE8A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitIsDead(pArg2))
        return 2;
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = 45;
    int nLocal3 = 15;
    int nLocal4 = 4;
    int nLocal5 = sub_00000001409A27E0(pArg2, nArg3, nArg4);
    bool bLocal6 = pArg1->nFrame < pLocal1->n4DC;
    int nLocal7 = 0;
    if (nLocal5 > 45)
        nLocal7 = 2;
    else if (bLocal6)
    {
        if (nLocal5 > 4)
            nLocal7 = 2;
        else
        {
            pLocal1->n4DC = pArg1->nFrame;
            nLocal7 = 0;
        }
    }
    else if (nLocal5 > 15)
        nLocal7 = 1;
    return nLocal7;
}
