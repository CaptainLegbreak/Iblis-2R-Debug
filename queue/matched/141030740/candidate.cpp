// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141030740;
struct Object_141030740_1;
struct Object_141030740_2;
struct Object_141030740
{
    void* p00;                          // 0x00
};
struct Object_141030740_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_141030740_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000141033A30(void*);   // 0x0000000141033A30
void sub_0000000141034860(void*, void*, void*);   // 0x0000000141034860
void sub_0000000141034D20(void*, void*);   // 0x0000000141034D20

// 0x0000000141030740
void* sub_0000000141030740(Object_141030740_2* pArg1, Object_141030740_1* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = ((Object_141030740*)sub_0000000140472B30(&pArg2->n00))->p00;
    sub_0000000141034860(pLocal1, pLocal4, pLocal2);
    void* pLocal5 = &pArg1->n58;
    sub_0000000141034D20(pLocal5, sub_0000000141033A30(&pArg2->n08));
    return pArg1;
}
