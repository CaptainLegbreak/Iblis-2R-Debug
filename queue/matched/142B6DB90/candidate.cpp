// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B6DB90;
struct Object_142B6DB90
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000142B6DB90
void* sub_0000000142B6DB90(Object_142B6DB90* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->n28 = 0;
    return pArg1;
}
