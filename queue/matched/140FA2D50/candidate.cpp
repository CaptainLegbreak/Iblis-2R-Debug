// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA2D50;
struct Object_140FA2D50_1;
struct Object_140FA2D50_1
{
    int n00;                                // 0x00
};
struct Object_140FA2D50
{
    char _unk0x00[0xE44];
    int nE44;                               // 0xE44
    char _unk0xE48[0x8];
    int nE50;                               // 0xE50
    unsigned char nE54;                     // 0xE54
};

void sub_0000000141041530(int, int);   // 0x0000000141041530

// 0x0000000140FA2D50
void sub_0000000140FA2D50(Object_140FA2D50* pArg1, int nArg2)
{
    pArg1->nE44 = nArg2;
    Object_140FA2D50_1* pLocal1 = (Object_140FA2D50_1*)(&pArg1->nE54);
    Object_140FA2D50_1* pLocal2 = pLocal1;
    for (Object_140FA2D50_1* pLocal3 = pLocal1 + 16; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140FA2D50_1* pLocal4 = pLocal2;
        sub_0000000141041530(pLocal4->n00, nArg2);
    }
    sub_0000000141041530(pArg1->nE50, nArg2);
}
