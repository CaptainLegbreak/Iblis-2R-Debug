// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144886E20;
struct Object_144886E20_1;
struct Object_144886E20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
};
struct Object_144886E20_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000144888330(void*, void*);   // 0x0000000144888330
void sub_0000000144BCEB30(void*, void*);   // 0x0000000144BCEB30

// 0x0000000144886E20
void* sub_0000000144886E20(Object_144886E20* pArg1, Object_144886E20_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144BCEB30(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n60;
    sub_0000000144888330(pLocal3, &pArg2->n60);
    return pArg1;
}
