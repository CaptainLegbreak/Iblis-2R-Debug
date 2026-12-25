// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0B370;
struct Object_140D0B370
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

extern char g_0000000145D495F0[];   // 0x0000000145D495F0

// 0x0000000140D0B370
void* sub_0000000140D0B370(Object_140D0B370* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = g_0000000145D495F0;
    pArg1->n08 = nArg2;
    pArg1->p10 = pArg3;
    return pArg1;
}
