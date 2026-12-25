// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBE7F0;
struct Object_143CBE7F0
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
void* sub_0000000143CBB440(void*);   // 0x0000000143CBB440
void* sub_0000000143CBF530(void*, void*);   // 0x0000000143CBF530

// 0x0000000143CBE7F0
void* sub_0000000143CBE7F0(Object_143CBE7F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void** pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    pArg1->p58 = *pArg5;
    void* pLocal3 = &pArg1->n60;
    sub_0000000143CBF530(pLocal3, sub_0000000143CBB440(pArg6));
    return pArg1;
}
