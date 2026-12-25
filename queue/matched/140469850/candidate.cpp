// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140469850;
struct Object_140469850_1;
struct Object_140469850_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x178];
};
struct Object_140469850
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};

extern Object_140469850_1 g_0000000149D47080[];   // 0x0000000149D47080

// 0x0000000140469850
void sub_0000000140469850(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    for (int nLocal1 = nArg2; nLocal1 <= nArg4; ++nLocal1)
    {
        Object_140469850* pLocal2 = (Object_140469850*)(&(&g_0000000149D47080[nLocal1])->ap00[nArg1]);
        for (int nLocal3 = nArg1; nLocal3 <= nArg3; ++nLocal3)
        {
            pLocal2->n00 = 0;
            pLocal2->n04 = (unsigned char)(nArg5 & 0xFF);
            pLocal2->n05 = (unsigned char)((unsigned int)nArg5 >> 8 & 0xFF);
            pLocal2->n06 = (unsigned char)((unsigned int)nArg5 >> 16 & 0xFF);
            pLocal2->n07 = (unsigned char)((unsigned int)nArg5 >> 24 & 0xFF);
            ++pLocal2;
        }
    }
}
