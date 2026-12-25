// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_145211B30;
struct Object_145211B30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90

// 0x0000000145211B30
void* sub_0000000145211B30(Object_145211B30* pArg1, char* pArg2)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    if (pArg2)
    {
        sub_0000000140387B90((LootFilterString*)(&pArg1->n08), pArg2);
        pArg1->n00 = 0;
        char* pLocal1 = pArg2;
        while (*pLocal1)
        {
            int nLocal2 = pArg1->n00 << 8 | *pLocal1;
            ++pLocal1;
            pArg1->n00 = nLocal2;
        }
    }
    return pArg1;
}
