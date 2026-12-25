// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE7CD0;
struct Object_143FE7CD0_1;
struct Object_143FE7CD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};
struct Object_143FE7CD0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143D3DBF0(void*, void*);   // 0x0000000143D3DBF0

// 0x0000000143FE7CD0
void* sub_0000000143FE7CD0(Object_143FE7CD0* pArg1, Object_143FE7CD0_1* pArg2)
{
    Object_143FE7CD0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n2E = pArg2->n2E;
    void* pLocal2 = &pArg1->n30;
    sub_0000000143D3DBF0(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal3, &pArg2->n38);
    pArg1->p60 = pArg2->p60;
    pArg1->p68 = pArg2->p68;
    pArg1->n70 = pArg2->n70;
    return pArg1;
}
