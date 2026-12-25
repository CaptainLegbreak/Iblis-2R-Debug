// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E12BD0;
struct Object_140E12BD0_1;
struct Object_140E12BD0_2;
struct UNIT;
struct Object_140E12BD0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD7];
    int nD8;                                // 0xD8
};
struct Object_140E12BD0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140E12BD0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
int sub_0000000140DA0860(void*, int);   // 0x0000000140DA0860

// 0x0000000140E12BD0
void sub_0000000140E12BD0(Object_140E12BD0* pArg1, Object_140E12BD0_1* pArg2)
{
    Object_140E12BD0* pLocal1 = pArg1;
    sub_0000000140DA0860(&pLocal1->n1E8, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 961));
    Object_140E12BD0_2* pLocal2 = (Object_140E12BD0_2*)(&pLocal1->n20);
    sub_0000000140DA0860(&pLocal2->n00, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 963));
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20656369))
        --pLocal2->nD8;
}
