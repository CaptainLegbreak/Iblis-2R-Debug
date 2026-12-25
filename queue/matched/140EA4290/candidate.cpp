// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA4290;
struct Object_140EA4290_1;
struct Object_140EA4290_2;
struct UNIT;
struct Object_140EA4290_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA4290_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140EA4290
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0

// 0x0000000140EA4290
void sub_0000000140EA4290(Object_140EA4290_1* pArg1, Object_140EA4290* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    if (nLocal1 == 201)
    {
        if (nLocal2 == 253)
        {
            sub_00000001409A5220(sub_0000000140BC9360(pArg2->p00, pArg2->p18), 8, 0);
            sub_0000000140DA0740(pArg2->p00, 8, 13);
        }
        return;
    }
    if (nLocal1 == 244 && nLocal2 == 125)
    {
        Object_140EA4290_1* pLocal3 = pArg1;
        Object_140EA4290_2* pLocal4 = (Object_140EA4290_2*)(&pLocal3->n20);
        sub_0000000140DA07C0(&pLocal4->n00, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 43));
    }
}
