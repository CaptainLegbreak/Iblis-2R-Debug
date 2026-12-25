// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407360A0;
struct Object_1407360A0_1;
#pragma pack(push, 1)
struct Object_1407360A0_1
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short an03[1];                 // 0x03
};
#pragma pack(pop)
struct Object_1407360A0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
};

void sub_0000000140348680(int);   // 0x0000000140348680
void sub_0000000140368D20();   // 0x0000000140368D20
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
void sub_0000000140482E50();   // 0x0000000140482E50
void sub_00000001404B9B10(void*);   // 0x00000001404B9B10
void sub_00000001404BA8E0(unsigned short);   // 0x00000001404BA8E0
void sub_0000000140578140();   // 0x0000000140578140
void sub_00000001405782E0(void*);   // 0x00000001405782E0
void sub_0000000140750C20(void*);   // 0x0000000140750C20
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001407360A0
void sub_00000001407360A0(Object_1407360A0_1* pArg1)
{
    Object_1407360A0 tLocal1;
    int nLocal2;
    switch (pArg1->n01)
    {
    case 36:
        sub_0000000140578140();
        return;
    case 2:
        sub_00000001404BA8E0(pArg1->an03[0]);
        return;
    case 1:
        sub_00000001405782E0(pArg1);
        return;
    case 3:
        sub_00000001404B9B10(pArg1);
        return;
    case 6:
        sub_00000001404B9B10(pArg1);
        return;
    case 4:
        nLocal2 = 0;
        for (; nLocal2 < 5; ++nLocal2)
        {
            tLocal1.an00[nLocal2] = pArg1->an03[nLocal2];
        }
        sub_0000000140750C20(&tLocal1);
        return;
    case 23:
        sub_0000000140482E50();
        sub_0000000140348680(0);
        sub_000000014036ADC0(1);
        sub_0000000140368D20();
        return;
    }
    DebugTrace((char const*)"Invalid %d Quest data\n", pArg1->n01);
}
