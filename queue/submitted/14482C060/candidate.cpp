// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14482C060;
struct Object_14482C060
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000140FE8170(void*, void*, void*, void*);   // 0x0000000140FE8170

// 0x000000014482C060
void* sub_000000014482C060(Object_14482C060* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140FE8170(pArg1, pArg3, pArg4, pArg5);
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    return pArg1;
}
