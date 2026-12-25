// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14529CF50;
struct Object_14529CF50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
void* sub_000000014529DBF0(void*, void*);   // 0x000000014529DBF0

// 0x000000014529CF50
void* sub_000000014529CF50(Object_14529CF50* pArg1, void* pArg2, unsigned char* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = *pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_000000014529DBF0(pLocal1, pArg4);
    void* pLocal2 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal2, pArg5);
    void* pLocal3 = &pArg1->n60;
    sub_0000000140600EA0(pLocal3, pArg6);
    return pArg1;
}
