// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476310;
struct Object_140476310
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000140476310
void* sub_0000000140476310(Object_140476310* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    InlineString16(&pArg1->n28);
    return pArg1;
}
