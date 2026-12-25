// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D969F0;
struct Object_143D969F0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143D8D640(void*);   // 0x0000000143D8D640
void sub_0000000143D990D0(void*, void*);   // 0x0000000143D990D0

// 0x0000000143D969F0
void* sub_0000000143D969F0(Object_143D969F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000143D990D0(pLocal2, sub_0000000143D8D640(pArg3));
    return pArg1;
}
