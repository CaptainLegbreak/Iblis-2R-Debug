// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144886FA0;
struct Object_144886FA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144882420(void*);   // 0x0000000144882420
void* sub_0000000144888330(void*, void*);   // 0x0000000144888330
// iblis: differs its result is used here
void* sub_0000000144BCEB30(void*, void*);   // 0x0000000144BCEB30
// iblis: differs its result is used here

// 0x0000000144886FA0
void* sub_0000000144886FA0(Object_144886FA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144BCEB30(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n60;
    sub_0000000144888330(pLocal3, sub_0000000144882420(pArg5));
    return pArg1;
}
