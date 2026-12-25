// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BD0A40;
struct Object_140BD0A40_1;
struct Object_140BD0A40_2;
struct Object_140BD0A40_3;
struct Object_140BE12E0;
struct UNIT;
struct Object_140BD0A40_3
{
    void* _unk0x00[2];
};
struct Object_140BD0A40_2
{
    void* _unk0x00[2];
};
struct Object_140BD0A40_1
{
    void* _unk0x00[2];
};
struct Object_140BD0A40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140BE12E0
{
    void* _unk0x00[3];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(void*, unsigned int);   // 0x0000000140A6A060
void* sub_0000000140BCFD40(void*, void*);   // 0x0000000140BCFD40
void* sub_0000000140BE0750(void*, void*);   // 0x0000000140BE0750
void* sub_0000000140BE07F0(void*, void*, void*);   // 0x0000000140BE07F0
void sub_0000000140BE0A60(void*);   // 0x0000000140BE0A60
void sub_0000000140BE12E0(Object_140BE12E0*);   // 0x0000000140BE12E0
int sub_0000000140C63EA0(void*, void*, int, int, unsigned char);   // 0x0000000140C63EA0
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
// iblis: differs the function keeps 4 parameters

// 0x0000000140BD0A40
int sub_0000000140BD0A40(void* pArg1, void* pArg2, Object_140BD0A40* pArg3, UNIT** pArg4, int* pArg5, unsigned int nArg6)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140BCFD40(pArg1, pArg3);
    if (!pLocal1)
        return 13;
    Object_140BD0A40_1 tLocal2;
    Object_140BE12E0 tLocal3;
    sub_0000000140BE0750(&tLocal3, sub_0000000140BE07F0(&tLocal2, &pArg1, &pLocal1));
    Object_140BD0A40_2 tLocal4;
    Object_140BD0A40_3 tLocal5;
    void* pLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    switch ((int)UnitGetMode((UNIT const*)pLocal1))
    {
    case 1:
        sub_0000000140A6A060(&tLocal5, sub_0000000140A3F330(pLocal1));
        nLocal11 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 502);
        if (!sub_0000000140C67340(pArg2, &tLocal5, &nLocal11, (void*)1, 0))
        {
            int nLocal12 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal12;
        }
        break;
    case 0:
        if (nArg6 > 96)
        {
            int nLocal13 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal13;
        }
    case 4:
        if (nArg6 <= 96 && UnitGetMode((UNIT const*)pLocal1))
        {
            int nLocal14 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal14;
        }
        sub_0000000140A6A010(&tLocal4);
        nLocal10 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 517);
        if (!sub_0000000140C67340(pArg2, &tLocal4, &nLocal10, (void*)1, 0))
        {
            int nLocal15 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal15;
        }
        break;
    case 6:
        if (!*pArg4)
        {
            int nLocal16 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal16;
        }
        UNITS_ChangeAnimMode(pLocal1, 4);
        nLocal9 = UnitGetIdEx(*pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 529);
        nLocal8 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 529);
        pLocal6 = pArg1;
        if (!sub_0000000140C63EA0(pLocal6, pArg2, nLocal8, nLocal9, 0))
        {
            int nLocal17 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal17;
        }
        break;
    default:
        nLocal7 = 13;
        sub_0000000140BE0A60(&tLocal3);
        return nLocal7;
    }
    sub_0000000140BE12E0(&tLocal3);
    if (pArg3->n01 > 0)
        *pArg4 = pLocal1;
    *pArg5 = pArg3->n01;
    int nLocal18 = 0;
    sub_0000000140BE0A60(&tLocal3);
    return nLocal18;
}
