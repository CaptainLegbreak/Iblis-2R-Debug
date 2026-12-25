// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBE650;
struct Object_143CBE650_1;
struct Object_143CBE650_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
};
struct Object_143CBE650
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143CBF530(void*, void*);   // 0x0000000143CBF530

// 0x0000000143CBE650
void* sub_0000000143CBE650(Object_143CBE650* pArg1, Object_143CBE650_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n30);
    pArg1->p58 = pArg2->p58;
    void* pLocal3 = &pArg1->n60;
    sub_0000000143CBF530(pLocal3, &pArg2->n60);
    return pArg1;
}
