// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D89060;
struct Object_143D89060
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000143D88F40(void*, void*, void*);   // 0x0000000143D88F40

// 0x0000000143D89060
void* sub_0000000143D89060(Object_143D89060* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143D88F40(pArg1, pArg3, pArg4);
    void* pLocal1 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    return pArg1;
}
