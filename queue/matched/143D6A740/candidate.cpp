// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D6A740;
struct Object_143D6A740
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000143D6A870(void*, void*, void*, void*);   // 0x0000000143D6A870

// 0x0000000143D6A740
void* sub_0000000143D6A740(Object_143D6A740* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143D6A870(pArg1, pArg3, pArg4, pArg5);
    void* pLocal1 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    return pArg1;
}
