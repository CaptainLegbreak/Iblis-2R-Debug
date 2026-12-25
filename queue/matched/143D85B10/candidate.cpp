// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D85B10;
struct Object_143D85B10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120

// 0x0000000143D85B10
void* sub_0000000143D85B10(Object_143D85B10* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000144B4B120(&pArg1->n08);
    InlineString16(&pArg1->n28);
    return pArg1;
}
