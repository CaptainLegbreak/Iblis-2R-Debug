// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143024BE0;
struct Object_143024BE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000143024BE0
void* sub_0000000143024BE0(void* pArg1, int nArg2, int nArg3)
{
    float fLocal1 = (float)*(int*)((char*)&pArg1 + 4) / 2.16e+03f;
    Object_143024BE0 tLocal2;
    tLocal2.n00 = (int)((float)nArg2 * fLocal1);
    tLocal2.n04 = (int)((float)nArg3 * fLocal1);
    return (void*)*(long long*)&tLocal2;
}
