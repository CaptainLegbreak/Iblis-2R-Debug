// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC8D10;
struct Object_140DC8D10_1;
struct UNIT;
struct Object_140DC8D10_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
#pragma pack(push, 1)
struct Object_140DC8D10
{
    char _unk0x00[0xFB];
    Object_140DC8D10_1 atFB[1];             // 0xFB
};
#pragma pack(pop)

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void* sub_0000000140A49020(void*, void*, void*, int);   // 0x0000000140A49020

// 0x0000000140DC8D10
int sub_0000000140DC8D10(int nArg1, void* pArg2, UNIT* pArg3, Object_140DC8D10* pArg4)
{
    if (!pArg2 || !pArg3 || !pArg4)
        return 0;
    pArg4->atFB[nArg1].n00 = sub_0000000140A41D30(pArg3);
    if (!sub_0000000140A49020(pArg2, pArg3, &pArg4->atFB[nArg1].n04, 0))
        pArg4->atFB[nArg1].n04 = 255;
    else
        ++pArg4->atFB[nArg1].n04;
    pArg4->atFB[nArg1].n05 = sub_0000000140A3F7E0(pArg3);
    pArg4->atFB[nArg1].n06 = sub_0000000140A40920(pArg3);
    if (ITEMSDataTestFlagsDebug(pArg3, 0x400000, 666, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"))
        pArg4->atFB[nArg1].n08 |= 1;
    if (ITEMSDataTestFlagsDebug(pArg3, 0x4000, 671, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp") || ITEMSDataTestFlagsDebug(pArg3, 256, 671, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"))
        pArg4->atFB[nArg1].n08 |= 2;
    return 1;
}
