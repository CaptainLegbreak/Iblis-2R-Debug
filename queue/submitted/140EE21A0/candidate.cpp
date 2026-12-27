// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_140EE21A0;
struct UNIT;
struct Object_140EE21A0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void sub_00000001409E87A0(D2DynamicPathStrc*);   // 0x00000001409E87A0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140CC8240(void*, void*, void*);   // 0x0000000140CC8240
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140E07D20(UNIT*);   // 0x0000000140E07D20
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
unsigned char sub_0000000140EE20A0(D2GameStrc*, UNIT*, void*, int);   // 0x0000000140EE20A0

// 0x0000000140EE21A0
bool sub_0000000140EE21A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE21A0** pArg3)
{
    int nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC8240(pArg1, pArg2, &nLocal1);
    int nLocal3 = sub_0000000140E8FF90(pArg2, pLocal2);
    int nLocal4 = !UnitGetType(pLocal2) && sub_0000000140E07BE0(pArg2, UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1184)) ? 1 : 0;
    if (nLocal4 == 0)
        nLocal4 = sub_0000000140E07D20(pLocal2);
    int nLocal5 = sub_0000000140E07BE0(pArg2, -1) ? true : false;
    Object_140EE21A0* pLocal6 = *pArg3;
    if (nLocal5 != 0 || nLocal4 != 0 || pLocal6->n44 > 0)
    {
        if ((unsigned int)sub_0000000140E900A0(pArg2, pLocal6->n48, pLocal6->n4C) > 2 && pLocal6->n44 > 36)
            sub_0000000140CC83E0(pArg1, pArg2, pLocal6->n48, pLocal6->n4C);
        else if (pLocal6->n44 > 0)
        {
            D2DynamicPathStrc* pLocal7 = sub_00000001409F41F0(pArg2);
            if (pLocal7)
                sub_00000001409E87A0((D2DynamicPathStrc*)pLocal7);
            sub_0000000140CC9980(pArg1, pArg2, 8);
        }
        if (pLocal6->n44 < 0)
            pLocal6->n44 = 0;
        else
            --pLocal6->n44;
        return true;
    }
    if (pLocal2 && pLocal2 != pArg2)
    {
        if (nLocal3 > 2 && nLocal3 < 24)
        {
            if (!sub_0000000140EE20A0(pArg1, pArg2, pArg3, 16))
            {
                sub_0000000140CC9B00(pArg2, 1, 0, 0);
                if (nLocal3 >= 5)
                    sub_0000000140CC8C20(pArg1, pArg2, pLocal2, 3, 2);
                else
                    sub_0000000140CC8C20(pArg1, pArg2, pLocal2, nLocal3 - 2, 2);
            }
            return true;
        }
        else
        {
            sub_00000001409E87A0((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2));
            if (pLocal6->n48 == 0)
            {
                pLocal6->n48 = 60;
                if (!UnitGetType(pLocal2))
                    SUNIT_AttachSound(pArg2, 19, pLocal2);
            }
            else
            {
                if (pLocal6->n48 < 0)
                    pLocal6->n48 = 0;
                if (pLocal6->n48 > 0)
                    --pLocal6->n48;
            }
            sub_0000000140CC9980(pArg1, pArg2, 20);
            return true;
        }
    }
    return false;
}
