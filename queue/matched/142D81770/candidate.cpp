// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D81770;
struct Object_142D81770_1;
struct Object_142D81770
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142D81770_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0

// 0x0000000142D81770
void* sub_0000000142D81770(Object_142D81770* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = ((Object_142D81770_1*)sub_0000000140F7EAB0(pArg2))->p00;
    sub_0000000140354F20(pLocal1, pLocal4, pLocal2);
    return pArg1;
}
