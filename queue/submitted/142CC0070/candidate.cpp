// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC0070;
struct Object_142CC0070
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

float sub_0000000140411050(float);   // 0x0000000140411050

// 0x0000000142CC0070
void* sub_0000000142CC0070(Object_142CC0070* pArg1, void* pArg2, float fArg3, int nArg4)
{
    int nLocal1 = (int)(long long)sub_0000000140411050((float)(int)pArg2 * fArg3);
    int nLocal2 = (int)(long long)sub_0000000140411050((float)*(int*)((char*)&pArg2 + 4) * fArg3);
    Object_142CC0070 tLocal3;
    tLocal3.n00 = nLocal1;
    tLocal3.n04 = nLocal2;
    tLocal3.n08 = 1;
    *pArg1 = tLocal3;
    return pArg1;
}
