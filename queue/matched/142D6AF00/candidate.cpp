// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6AF00;
struct Object_142D6AF00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D5BB50(void*, void*);   // 0x0000000142D5BB50
void* sub_0000000142D6B620(void*);   // 0x0000000142D6B620

// 0x0000000142D6AF00
void sub_0000000142D6AF00(Object_142D6AF00* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)16, pArg2);
    void* pLocal2 = sub_0000000142D6B620(&pArg1->n08);
    sub_0000000142D5BB50(pLocal1, pLocal2);
}
