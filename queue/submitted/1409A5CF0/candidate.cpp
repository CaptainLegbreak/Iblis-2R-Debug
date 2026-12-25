// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A5CF0;
struct Object_1409A5CF0
{
    char _unk0x00[0x780];
    bool b780;                              // 0x780
};

void* sub_00000001409AF8E0(unsigned char, int);   // 0x00000001409AF8E0

// 0x00000001409A5CF0
bool sub_00000001409A5CF0(unsigned char nArg1, int nArg2)
{
    Object_1409A5CF0* pLocal1 = (Object_1409A5CF0*)sub_00000001409AF8E0(nArg1, nArg2);
    return pLocal1->b780;
}
