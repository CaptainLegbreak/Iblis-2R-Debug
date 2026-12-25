// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E76F10;
struct Object_140E76F10_1;
struct UNIT;
struct Object_140E76F10_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E76F10
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(void*);   // 0x00000001403A8EA0
// iblis: differs this caller does not show the class behind the pointer
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140E76F10
void sub_0000000140E76F10(Object_140E76F10_1* pArg1, void* pArg2, UNIT* pArg3, Object_140E76F10* pArg4)
{
    int nLocal1;
    unsigned char nLocal2;
    if (pArg4->n04 & 4 && (nLocal1 = sub_00000001403A8EA0(pArg3), (nLocal2 = pArg1->n106, sub_00000001403A8E10(nLocal2, nLocal1))) == 78 && pArg4->n04 & 4 && !StatsGetState(pArg3, 1))
        pArg4->n04 |= 8;
}
