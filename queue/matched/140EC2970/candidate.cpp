// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EC2970;
struct UNIT;
struct Object_140EC2970
{
    int n00;                                // 0x00
    char _unk0x04[0x40];
    int n44;                                // 0x44
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC2970
void sub_0000000140EC2970(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC2970** pArg3)
{
    Object_140EC2970* pLocal1 = *pArg3;
    if (UNITS_GetUnitMode((UNIT const*)pArg2) == 11)
    {
        pLocal1->n44 = 1;
        sub_0000000140CC98F0(pArg1, pArg2, 1);
        return;
    }
    if (pLocal1->n44 == 4)
    {
        pLocal1->n44 = 1;
        sub_0000000140CC9740(pArg1, pArg2, 10, nullptr);
        return;
    }
    sub_0000000140CC00A0(pArg1, pArg2, *pArg3, pLocal1->n00);
    sub_0000000140CC9980(pArg1, pArg2, 1);
}
