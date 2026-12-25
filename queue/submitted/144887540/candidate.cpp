// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144887540;
struct Object_144887540
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144882410(void*);   // 0x0000000144882410
void sub_0000000144888290(void*, void*);   // 0x0000000144888290
void sub_0000000144BD0460(void*, void*);   // 0x0000000144BD0460

// 0x0000000144887540
void* sub_0000000144887540_Arg(Object_144887540* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144BD0460(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n40;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n68;
    sub_0000000144888290(pLocal3, sub_0000000144882410(pArg5));
    return pArg1;
}
