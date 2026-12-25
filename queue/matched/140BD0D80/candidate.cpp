// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BD0D80;
struct Object_140BD0D80_1;
struct UNIT;
struct Object_140BD0D80_1
{
    void* _unk0x00[2];
};
struct Object_140BD0D80
{
    void* _unk0x00[3];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(void*, unsigned int);   // 0x0000000140A6A060
int sub_0000000140C63EA0(void*, void*, int, int, unsigned char);   // 0x0000000140C63EA0
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
// iblis: differs the function keeps 4 parameters
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BD0D80
int sub_0000000140BD0D80(void* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4, unsigned int nArg5)
{
    Object_140BD0D80 tLocal1;
    Object_140BD0D80_1 tLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch ((int)UnitGetMode((UNIT const*)pArg3))
    {
    case 1:
        sub_0000000140A6A060(&tLocal2, sub_0000000140A3F330(pArg3));
        nLocal6 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 561);
        if (!sub_0000000140C67340(pArg2, &tLocal2, &nLocal6, (void*)1, 0))
            return 13;
        break;
    case 0:
        if (nArg5 > 96)
            return 13;
    case 4:
        if (nArg5 <= 96 && UnitGetMode((UNIT const*)pArg3))
            return 13;
        sub_0000000140A6A010(&tLocal1);
        nLocal5 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 575);
        if (!sub_0000000140C67340(pArg2, &tLocal1, &nLocal5, (void*)1, 0))
            return 13;
        break;
    case 6:
        if (!pArg4)
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODYITEM\n");
            return 13;
        }
        UNITS_ChangeAnimMode(pArg3, 4);
        nLocal4 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 588);
        nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 588);
        if (!sub_0000000140C63EA0(pArg1, pArg2, nLocal3, nLocal4, 0))
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODYITEM\n");
            return 13;
        }
        break;
    default:
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODYITEM\n");
        return 13;
    }
    return 0;
}
