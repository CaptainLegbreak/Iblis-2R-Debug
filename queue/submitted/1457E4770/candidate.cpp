// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457E4770;
struct Object_1457E4770
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001457E4770
void* sub_00000001457E4770(Object_1457E4770* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->n28 = 0;
    return pArg1;
}
