// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B19960;
struct Object_140B19960_1;
struct Object_140B19960_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xB];
};
#pragma pack(push, 1)
struct Object_140B19960
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
    char _unk0x16[0x10];
    Object_140B19960_1 at26[1];             // 0x26
};
#pragma pack(pop)

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_0000000140924AD0(unsigned char, void*);   // 0x0000000140924AD0

// 0x0000000140B19960
int sub_0000000140B19960(unsigned char nArg1, int nArg2, unsigned int nArg3, unsigned int nArg4)
{
    if (nArg3 >= 16)
        return 0;
    Object_140B19960* pLocal1 = (Object_140B19960*)sub_00000001403A83B0(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->an15[(unsigned long long)nArg3] <= nArg4)
        return 0;
    return sub_0000000140924AD0(nArg1, (void*)(unsigned long long)(unsigned int)(&pLocal1->at26[(unsigned long long)nArg3])->an00[(unsigned long long)nArg4]);
}
