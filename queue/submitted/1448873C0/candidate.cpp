// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448873C0;
struct Object_1448873C0_1;
struct Object_1448873C0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};
struct Object_1448873C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144888290(void*, void*);   // 0x0000000144888290
// iblis: differs its result is used here
void* sub_0000000144BD0460(void*, void*);   // 0x0000000144BD0460
// iblis: differs its result is used here

// 0x00000001448873C0
void* sub_00000001448873C0(Object_1448873C0* pArg1, Object_1448873C0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144BD0460(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n40;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n40);
    void* pLocal3 = &pArg1->n68;
    sub_0000000144888290(pLocal3, &pArg2->n68);
    return pArg1;
}
