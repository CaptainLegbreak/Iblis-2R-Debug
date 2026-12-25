// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C947B0;
struct Object_142C947B0_1;
struct Object_142C947B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};
struct Object_142C947B0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000142C86AD0(void*, void*);   // 0x0000000142C86AD0
void* sub_0000000142C86B70(void*, void*);   // 0x0000000142C86B70
void* sub_0000000142C86EF0(void*, void*);   // 0x0000000142C86EF0
void* sub_0000000142C8D9F0(void*, void*);   // 0x0000000142C8D9F0

// 0x0000000142C947B0
void* sub_0000000142C947B0(Object_142C947B0* pArg1, Object_142C947B0_1* pArg2)
{
    Object_142C947B0* pLocal1 = pArg1;
    sub_00000001405D8620(pLocal1, &pArg2->n00);
    pArg1->p58 = pArg2->p58;
    pArg1->p60 = pArg2->p60;
    pArg1->n68 = pArg2->n68;
    void* pLocal2 = &pArg1->n70;
    sub_0000000142C86EF0(pLocal2, &pArg2->n70);
    void* pLocal3 = &pArg1->n78;
    sub_0000000142C8D9F0(pLocal3, &pArg2->n78);
    void* pLocal4 = &pArg1->n90;
    sub_0000000142C86B70(pLocal4, &pArg2->n90);
    void* pLocal5 = &pArg1->nB8;
    sub_0000000142C86AD0(pLocal5, &pArg2->nB8);
    return pArg1;
}
