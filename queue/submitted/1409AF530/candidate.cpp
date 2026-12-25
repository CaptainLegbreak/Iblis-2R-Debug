// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AF530;
struct Object_1409AF530
{
    char _unk0x00[0x780];
    unsigned char n780;                     // 0x780
};

void* sub_00000001409AF8E0(unsigned char, int);   // 0x00000001409AF8E0

// 0x00000001409AF530
int sub_00000001409AF530(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    Object_1409AF530* pLocal1 = (Object_1409AF530*)sub_00000001409AF8E0(nArg1, nArg2);
    if (pLocal1 && pLocal1->n780 == nArg3)
        return 1;
    return 0;
}
