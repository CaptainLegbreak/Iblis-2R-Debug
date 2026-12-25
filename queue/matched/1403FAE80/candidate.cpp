// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FAE80;
struct Object_1403FAE80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403FBA00(void*, void*);   // 0x00000001403FBA00
void* sub_00000001403FBF30(void*, void*);   // 0x00000001403FBF30

// 0x00000001403FAE80
void* sub_00000001403FAE80(Object_1403FAE80* pArg1, void* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, void* pArg6, int* pArg7, unsigned char* pArg8, void** pArg9, void* pArg10)
{
    Object_1403FAE80* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    pArg1->n28 = *pArg3;
    pArg1->n29 = *pArg4;
    pArg1->n2A = *pArg5;
    void* pLocal2 = &pArg1->n30;
    sub_00000001403FBA00(pLocal2, pArg6);
    pArg1->n60 = *pArg7;
    pArg1->n64 = *pArg8;
    pArg1->p68 = *pArg9;
    void* pLocal3 = &pArg1->n70;
    sub_00000001403FBF30(pLocal3, pArg10);
    return pArg1;
}
