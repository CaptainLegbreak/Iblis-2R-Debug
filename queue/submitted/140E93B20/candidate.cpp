// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E93B20;
struct Object_140E93B20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void* sub_0000000140E92E90(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140E92E90
void* sub_0000000140E93840(void*);   // 0x0000000140E93840
void* sub_0000000140E93850(void*);   // 0x0000000140E93850
void* sub_0000000140E93870(void*);   // 0x0000000140E93870
void* sub_0000000140E93880(void*);   // 0x0000000140E93880

// 0x0000000140E93B20
void* sub_0000000140E93B20(Object_140E93B20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p00 = sub_0000000140E93840(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140E93880(pArg8);
    void* pLocal3 = sub_0000000140E93870(pArg7);
    void* pLocal4 = sub_000000014055BBC0(pArg6);
    void* pLocal5 = sub_0000000140CBA770(pArg5);
    void* pLocal6 = sub_0000000140E93850(pArg4);
    void* pLocal7 = sub_000000014052E040(pArg3);
    sub_0000000140E92E90(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
