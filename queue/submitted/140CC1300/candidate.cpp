// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ADBD30;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct UNIT;
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;       // 0x00
    char _unk0x08[0x8];
    UNIT* hTarget;                      // 0x10
    char _unk0x18[0x8];
    unsigned int nDistance;             // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E90570(D2AiControlStrc*, unsigned short);   // 0x0000000140E90570
void sub_0000000140E905A0(void*, unsigned short, int);   // 0x0000000140E905A0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140CC1300
int sub_0000000140CC1300(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    int nLocal1 = !MonsterUniqueTestFlag(pArg2, 8) && !sub_0000000140ADBD30(nullptr, pArg2) ? 0 : 1;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 802);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (sub_00000001403A8E10(nLocal3, nLocal2) == 250)
        nLocal1 = 1;
    if (nLocal1 != 0 && pArg3->nDistance < 20 && !UnitGetType(pArg3->hTarget) && !sub_0000000140E90570(pArg3->ptAiControl, 16))
    {
        SUNIT_AttachSound(pArg2, 17, nullptr);
        sub_0000000140E905A0(pArg3->ptAiControl, 16, 1);
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return 1;
    }
    return 0;
}
