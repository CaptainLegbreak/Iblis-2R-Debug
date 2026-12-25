// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127D70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x87];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000145127BA0(void*);   // 0x0000000145127BA0

// 0x0000000145127D70
void* sub_0000000145127D70(Object_145127D70* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, sub_0000000145127BA0(pArg2));
    void* pLocal2 = &pArg1->n38;
    unsigned char nLocal3;
    sub_00000001403353E0(pLocal2, (void const*)pArg4, (unsigned long long)sub_0000000140335370(&nLocal3));
    pArg1->n60 = nArg5;
    void* pLocal4 = &pArg1->n68;
    sub_0000000140A18E40(pLocal4, 16, 1);
    pArg1->nF0 = 1;
    return pArg1;
}
