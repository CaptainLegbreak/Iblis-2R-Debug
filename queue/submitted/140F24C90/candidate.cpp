// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140F24C90;
struct UNIT;
struct Object_140F24C90
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    unsigned short n10;                     // 0x10
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7AB40(void*, void*);   // 0x0000000140C7AB40
// iblis: differs the class name of a placeholder constructor is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140D88F80(UNIT*, UNIT*);   // 0x0000000140D88F80
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140F24BA0(UNIT*, UNIT*);   // 0x0000000140F24BA0

// 0x0000000140F24C90
void sub_0000000140F24C90(void* pArg1, UNIT* pArg2, Object_140F24C90* pArg3)
{
    Object_140F24C90* pLocal1 = pArg3;
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    sub_0000000140D88AC0(pArg1, pArg2, pLocal1->p00);
    sub_0000000140D88AC0(pArg1, pLocal1->p00, pArg2);
    sub_0000000140D88AC0(pArg1, pArg2, pLocal1->p08);
    sub_0000000140D88AC0(pArg1, pLocal1->p08, pArg2);
    sub_0000000140F24BA0(pArg2, pLocal1->p00);
    sub_0000000140F24BA0(pArg2, pLocal1->p08);
    if (nLocal2 == pLocal1->n10 && nLocal2 != 0xFFFF && pArg2 != pLocal1->p08)
    {
        int nLocal3 = UnitGetIdEx(pLocal1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 194);
        D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
        sub_0000000140F247D0(pLocal4, nLocal3, 7);
    }
    sub_0000000140D88F80(pArg2, pLocal1->p00);
    sub_0000000140D88F80(pArg2, pLocal1->p08);
    sub_0000000140C7AB40(pArg1, pArg2);
}
