// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141420980;
struct Object_141420980
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

float sub_00000001404205A0(float);   // 0x00000001404205A0

// 0x0000000141420980
void* sub_0000000141420980(float fArg1, float fArg2, unsigned char nArg3)
{
    int nLocal1 = (int)sub_00000001404205A0(fArg1 / 1e+01f);
    int nLocal2 = (int)sub_00000001404205A0(fArg2 / 1e+01f);
    Object_141420980 tLocal3;
    tLocal3.n00 = nLocal1;
    tLocal3.n04 = nLocal2;
    return (void*)*(long long*)&tLocal3;
}
