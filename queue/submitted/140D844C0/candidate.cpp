// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MapAIStrc;
struct Object_140D844C0;
struct D2GameStrc;
struct Object_140D844C0_2;
struct Object_140D844C0_3;
struct Object_140D844C0_4;
struct UNIT;
struct Object_140D844C0_4
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140D844C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1B];
    short n44;                              // 0x44
    char _unk0x46[0xE];
    int n54;                                // 0x54
    int n58;                                // 0x58
};
struct Object_140D844C0_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D844C0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct UNIT
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
bool sub_00000001405F7F20(void*, unsigned char);   // 0x00000001405F7F20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3BAC0(void**, void**);   // 0x0000000140B3BAC0
int sub_0000000140CC4420(void*, int);   // 0x0000000140CC4420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370

// 0x0000000140D844C0
void sub_0000000140D844C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140D844C0_3* pArg3)
{
    short nLocal1 = pArg2->n04;
    UNIT* pLocal2 = pArg2;
    Object_140D844C0* pLocal3 = (Object_140D844C0*)sub_00000001403A85A0(pArg1->gameVersion, nLocal1);
    if (pLocal3->an3C[1] & gdwBitMasks[1] || pLocal3->an3C[1] & gdwBitMasks[0] || pLocal3->an3C[1] & gdwBitMasks[2])
    {
        Object_140D844C0_2* pLocal4 = (Object_140D844C0_2*)sub_0000000140CC51D0(pArg1, pLocal2, 7, 0);
        if (pLocal4 && pLocal4->n14 != 0)
        {
            pArg3->n54 = pLocal4->n14;
            pArg3->n58 = pLocal4->n18;
        }
        D2MapAIStrc** pLocal5 = AIGENERAL_GetMapAiFromUnit(pLocal2);
        void* pLocal6 = &pArg3->n28;
        if (*pLocal5)
            sub_0000000140B3BAC0((void**)pLocal5, (void**)pLocal6);
    }
    if (nLocal1 == 267 || nLocal1 == 243 || pArg3->n18 & 0x800 && pArg3->n44 == 6)
    {
        Object_140D844C0_4* pLocal7 = (Object_140D844C0_4*)sub_0000000140CC51D0(pArg1, pLocal2, 7, 0);
        if (pLocal7)
        {
            pArg3->n54 = pLocal7->n14;
            pArg3->n58 = pLocal7->n18;
        }
    }
    int nLocal8 = sub_00000001403A8EA0(pLocal2);
    unsigned char nLocal9 = pArg1->gameVersion;
    short nLocal10 = sub_00000001403A8E10(nLocal9, nLocal8);
    if (nLocal10 == 68)
        pArg3->n54 = sub_0000000140CC4420(pLocal2, 3);
    if (nLocal10 == 543)
        pArg3->n54 = sub_0000000140CC4420(pLocal2, 1);
    if (nLocal1 == 312)
        pArg3->n54 = sub_00000001405F7F20(pLocal2, 10);
    if (nLocal1 == 311)
        pArg3->n54 = sub_00000001405F7F20(pLocal2, 10);
}
