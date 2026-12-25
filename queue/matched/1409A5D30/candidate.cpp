// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A5D30;
struct Object_1409A5D30
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};

void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x00000001409A5D30
int sub_00000001409A5D30(unsigned char nArg1, int nArg2)
{
    Object_1409A5D30* pLocal1 = (Object_1409A5D30*)sub_00000001409AF830(nArg1, nArg2);
    return pLocal1->n98;
}
