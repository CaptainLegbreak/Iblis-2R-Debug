// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4BC0;
struct Object_143CF4BC0_1;
struct Object_143CF4BC0_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x307];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x57];
    void* p3B8;                             // 0x3B8
    void* p3C0;                             // 0x3C0
};
struct Object_143CF4BC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x307];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x57];
    void* p3B8;                             // 0x3B8
    void* p3C0;                             // 0x3C0
};

extern char g_0000000145FC1E60[];   // 0x0000000145FC1E60
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00
void* sub_0000000143CF2950(void*, void*);   // 0x0000000143CF2950

// 0x0000000143CF4BC0
void* sub_0000000143CF4BC0(Object_143CF4BC0* pArg1, Object_143CF4BC0_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_0000000145FC1E60;
    pArg1->n40 = pArg2->n40;
    pArg1->p48 = pArg2->p48;
    pArg1->n50 = pArg2->n50;
    pArg1->n54 = pArg2->n54;
    void* pLocal1 = &pArg1->n58;
    sub_0000000143CF2950(pLocal1, &pArg2->n58);
    void* pLocal2 = &pArg1->n360;
    sub_0000000140F7FEB0(pLocal2, &pArg2->n360);
    pArg1->p3B8 = pArg2->p3B8;
    pArg1->p3C0 = pArg2->p3C0;
    return pArg1;
}
