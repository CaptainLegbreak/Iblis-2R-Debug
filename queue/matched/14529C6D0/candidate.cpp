// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14529C6D0;
struct Object_14529C6D0_1;
struct Object_14529C6D0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
};
struct Object_14529C6D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
void* sub_000000014529DBF0(void*, void*);   // 0x000000014529DBF0

// 0x000000014529C6D0
void* sub_000000014529C6D0(Object_14529C6D0* pArg1, Object_14529C6D0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_0000000140645240(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n60;
    sub_000000014529DBF0(pLocal3, &pArg2->n60);
    pArg1->n88 = pArg2->n88;
    return pArg1;
}
