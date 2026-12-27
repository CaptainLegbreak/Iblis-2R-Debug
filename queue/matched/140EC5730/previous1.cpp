// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Game;
struct Object_140EC5730;
struct Object_140EC5730_1;
struct Object_140EC5730_2;
struct UNIT;
struct Unit;
struct Object_140EC5730_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC5730_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EC5730
{
    Object_140EC5730_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC5730_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EC5730
void sub_0000000140EC5730(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5730* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC5730_1* pLocal5 = pArg3->p28;
    Object_140EC5730_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (pLocal6->n44 == 2)
    {
        sub_0000000140C1F650(pArg1, pArg2, pLocal3, 1);
        return;
    }
    if (pLocal6->n44 == 0 && (nLocal1 < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7] || sub_0000000140E90660(pArg2)))
    {
        sub_0000000140CC9740(pArg1, pArg2, 8, pLocal3);
        pLocal6->n44 = 1;
        return;
    }
    if (pLocal6->n44 == 1)
    {
        if (nLocal2 == 0)
        {
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
                return;
            }
            else
            {
                sub_0000000140CC8570(pArg1, pArg2, 8);
                return;
            }
        }
        else
        {
            sub_0000000140CC9740(pArg1, pArg2, 8, pLocal3);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->dwGameFrame + 1, 0, 0, 0);
            pLocal6->n44 = 2;
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
}
