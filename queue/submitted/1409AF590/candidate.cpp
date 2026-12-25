// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409AF590;
struct Object_1409AF590
{
    char _unk0x00[0x3C];
};

void* sub_00000001409AF8E0(unsigned char, int);   // 0x00000001409AF8E0

// 0x00000001409AF590
void* sub_00000001409AF590(unsigned char nArg1, int nArg2, int nArg3, unsigned char* pArg4)
{
    Object_1409AF590* pLocal1 = (Object_1409AF590*)sub_00000001409AF8E0(nArg1, nArg2);
    pArg4[0] = 0;
    if (pLocal1 && nArg3 < 32)
        return strcpy((char*)pArg4, (const char*)(&pLocal1[nArg3]));
}
