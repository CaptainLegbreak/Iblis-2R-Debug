// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83E80;
struct UNIT;
struct Object_140D83E80
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140CC5010(void*);   // 0x0000000140CC5010
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0

// 0x0000000140D83E80
bool sub_0000000140D83E80(UNIT* pArg1, UNIT* pArg2, unsigned char* pArg3)
{
    *pArg3 = 0;
    if (!pArg1)
        return false;
    Object_140D83E80* pLocal1;
    int nLocal2;
    unsigned char nLocal3;
    switch (UnitGetType(pArg1))
    {
    case 0:
        nLocal2 = sub_0000000140D771C0(pArg1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 915));
        nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
        pLocal1 = (Object_140D83E80*)sub_0000000140512730(nLocal3, nLocal2);
        if (pLocal1)
            *pArg3 = pLocal1->an04[0] & gdwBitMasks[0] ? true : false;
        return true;
    case 1:
        if ((unsigned int)sub_0000000140CC5010(pArg1) > 0)
            return sub_0000000140D83E80((UNIT*)sub_0000000140CC44A0(pArg1), pArg1, pArg3);
    }
    return false;
}
