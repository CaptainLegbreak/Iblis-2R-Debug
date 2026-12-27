// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140EDEC20)(void*, void*, void*);
typedef void (*Fn_140EDEC20_1)(void*, void*);
typedef int (*Fn_140EDEC20_2)(void*, void*);
struct D2CoordStrc;
struct D2GameStrc;
struct D2AiCmdStrc;
struct Object_140EDEC20_1;
struct UNIT;
struct Object_140EDEC20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2AiCmdStrc
{
    char _unk0x00[0x14];
    int nX;                             // 0x14
    int nY;                             // 0x18
    int nTargetX;                       // 0x1C
    int nTargetY;                       // 0x20
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E0B310(D2GameStrc*, UNIT*);   // 0x0000000140E0B310
int sub_0000000140E0B520(D2GameStrc*, UNIT*, D2CoordStrc*);   // 0x0000000140E0B520
void ACT5Q3_OnDrehyaRescued(D2GameStrc*, UNIT*);   // 0x0000000140E0B630
int sub_0000000140E0B710(void*);   // 0x0000000140E0B710
int sub_0000000140E0C410(void*);   // 0x0000000140E0C410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
bool sub_0000000140EE21A0(void*, void*, void*);   // 0x0000000140EE21A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EE3180(D2GameStrc*, UNIT*, void*);   // 0x0000000140EE3180
int sub_0000000140F0FAD0(D2GameStrc*, UNIT*);   // 0x0000000140F0FAD0
int sub_0000000140F0FCC0(void*, void*, void*);   // 0x0000000140F0FCC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F0FDC0(void*, void*);   // 0x0000000140F0FDC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EDEC20
void sub_0000000140EDEC20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x14A6) == 527)
        nLocal1 = 1;
    if (!sub_0000000140EE3180(pArg1, pArg2, pArg3))
    {
        if (nLocal1)
            sub_0000000140E0C410(pArg1);
        if (sub_0000000140E07BE0(pArg2, -1))
        {
            sub_0000000140CC9980(pArg1, pArg2, 40);
            return;
        }
        D2AiCmdStrc* pLocal2 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 3, 0);
        if (UnitGetMode((UNIT const*)pArg2) == 12)
            return;
        sub_0000000140EE21A0(pArg1, pArg2, pArg3);
        if (pLocal2)
        {
            if (pLocal2->nTargetX >= 2)
            {
                if (0 != 1)
                {
                    ++pLocal2->nTargetX;
                    Fn_140EDEC20 pLocal3 = (Fn_140EDEC20)(void*)sub_0000000140F0FCC0;
                    Fn_140EDEC20_1 pLocal4 = (Fn_140EDEC20_1)(void*)sub_0000000140F0FDC0;
                    if (nLocal1)
                    {
                        pLocal3 = (Fn_140EDEC20)(void*)sub_0000000140E0B520;
                        pLocal4 = (Fn_140EDEC20_1)(void*)ACT5Q3_OnDrehyaRescued;
                    }
                    Object_140EDEC20_1 tLocal5;
                    if (pLocal3(pArg1, pArg2, &tLocal5))
                    {
                        if (pLocal2->nTargetX < 8 && (unsigned int)sub_0000000140E900A0(pArg2, tLocal5.n00, tLocal5.n04) > 0)
                            sub_0000000140CC83E0(pArg1, pArg2, tLocal5.n00, tLocal5.n04);
                        else
                        {
                            pLocal4(pArg1, pArg2);
                            STATLIST_SetUnitStat(pArg2, 6, 0, 0);
                            int nLocal6 = UnitGetGameY(pArg2);
                            int nLocal7 = UnitGetGameX(pArg2);
                            sub_0000000140CC97A0(pArg1, pArg2, 12, nLocal7, nLocal6);
                        }
                        return;
                    }
                }
                sub_0000000140CC9980(pArg1, pArg2, 20);
                return;
            }
            int nLocal8 = sub_0000000140E900A0(pArg2, pLocal2->nX, pLocal2->nY);
            if (nLocal8 <= 1 || pLocal2->nTargetY > 5)
            {
                if (pLocal2->nTargetX == 1)
                {
                    Fn_140EDEC20_2 pLocal9 = (Fn_140EDEC20_2)(void*)sub_0000000140F0FAD0;
                    if (nLocal1)
                        pLocal9 = (Fn_140EDEC20_2)(void*)sub_0000000140E0B310;
                    if (!pLocal9(pArg1, pArg2))
                    {
                        pLocal2->nTargetX = 1;
                        pLocal2->nTargetY = 1;
                    }
                    else
                        pLocal2->nTargetX = 2;
                    sub_0000000140CC9980(pArg1, pArg2, 20);
                    return;
                }
                sub_0000000140CC9980(pArg1, pArg2, 20);
                return;
            }
            ++pLocal2->nTargetY;
            if (nLocal1 && sub_0000000140E0B710(pArg1))
            {
                sub_0000000140CC9980(pArg1, pArg2, 20);
                pLocal2->nTargetY = 0;
                return;
            }
            sub_0000000140CC83E0(pArg1, pArg2, pLocal2->nX, pLocal2->nY);
            return;
        }
        else
            sub_0000000140EE3180(pArg1, pArg2, pArg3);
        sub_0000000140CC9980(pArg1, pArg2, 40);
    }
}
