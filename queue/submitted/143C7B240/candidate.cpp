// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7B240;
struct Object_143C7B240_1;
struct Object_143C7B240_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};
struct Object_143C7B240
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_00000001419F7620(void*, void*);   // 0x00000001419F7620
void* sub_0000000143C7B3A0(void*, void*);   // 0x0000000143C7B3A0

// 0x0000000143C7B240
void* sub_0000000143C7B240(Object_143C7B240* pArg1, Object_143C7B240_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001404AAC70(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n38;
    sub_0000000143C7B3A0(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n78;
    sub_0000000143C7B3A0(pLocal3, &pArg2->n78);
    void* pLocal4 = &pArg1->nB8;
    D2Value1414FAA90Strc(pLocal4, &pArg2->nB8);
    void* pLocal5 = &pArg1->nE0;
    sub_00000001419F7620(pLocal5, &pArg2->nE0);
    pArg1->nE8 = pArg2->nE8;
    pArg1->nE9 = pArg2->nE9;
    return pArg1;
}
