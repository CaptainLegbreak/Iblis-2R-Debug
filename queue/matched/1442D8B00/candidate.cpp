// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D8B00;
struct Object_1442D8B00_1;
struct Object_1442D8B00_2;
struct Object_1442D8B00_2
{
    char _unk0x00[0x38];
};
struct Object_1442D8B00_1
{
    char _unk0x00[0x1080];
    unsigned char n1080;                    // 0x1080
};
struct Object_1442D8B00
{
    char _unk0x00[0x860];
    Object_1442D8B00_2 at860[1];            // 0x860
};

extern unsigned char g_0000000148A38B30[];   // 0x0000000148A38B30
extern unsigned char g_0000000148A38B50[];   // 0x0000000148A38B50
int sub_00000001442D7110(void*, void*, int, void*, void*);   // 0x00000001442D7110

// 0x00000001442D8B00
int sub_00000001442D8B00(Object_1442D8B00_1* pArg1, int* pArg2, int nArg3, long long nArg4, long long nArg5)
{
    int nLocal1 = 0;
    Object_1442D8B00* pLocal2 = (Object_1442D8B00*)(&pArg1->n1080);
    for (int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        if (pArg2[nLocal3] == nArg3)
            nLocal1 += sub_00000001442D7110(pArg1, &pLocal2->at860[nLocal3], 3, (void*)(nArg4 + (unsigned long long)(unsigned int)g_0000000148A38B50[nLocal3]), (void*)(nArg5 + (unsigned long long)(unsigned int)g_0000000148A38B30[nLocal3]));
    }
    return nLocal1;
}
