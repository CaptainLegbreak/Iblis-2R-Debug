// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EDE590;
struct UNIT;
struct Object_140EDE590
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140CC8240(void*, void*, void*);   // 0x0000000140CC8240
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0
unsigned char sub_0000000140E07D20(UNIT*);   // 0x0000000140E07D20
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140EA03B0(D2GameStrc*, void*);   // 0x0000000140EA03B0
int sub_0000000140EE3120(void*, void*);   // 0x0000000140EE3120
int sub_0000000140F25CE0(D2GameStrc*, void*);   // 0x0000000140F25CE0

// 0x0000000140EDE590
void sub_0000000140EDE590(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDE590** pArg3)
{
    int nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC8240(pArg1, pArg2, &nLocal1);
    if (!pLocal2 || pLocal2 == pArg2)
    {
        short nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x13BE);
        if (nLocal3 == 251)
        {
            if (sub_0000000140EA03B0(pArg1, pArg2) && sub_0000000140EE3120(pArg1, pArg2))
            {
                sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
                return;
            }
        }
        else if (nLocal3 == 406 && sub_0000000140F25CE0(pArg1, pArg2) && sub_0000000140EE3120(pArg1, pArg2))
        {
            sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    int nLocal4 = sub_0000000140E8FF90(pArg2, pLocal2);
    if (sub_0000000140E07D20(pLocal2))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140E07BE0(pArg2, -1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    Object_140EDE590* pLocal5 = *pArg3;
    if (nLocal4 < 24)
    {
        if (pLocal5->n48 == 0)
        {
            pLocal5->n48 = 60;
            if (!UnitGetType(pLocal2))
                SUNIT_AttachSound(pArg2, 19, pLocal2);
        }
        else
            --pLocal5->n48;
    }
    else
    {
        if (pLocal5->n48 <= 0)
            pLocal5->n48 = 60;
        --pLocal5->n48;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}
