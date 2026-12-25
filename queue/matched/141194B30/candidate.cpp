// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141194B30;
struct Object_141194B30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001411DFC10(void*);   // 0x00000001411DFC10
void* sub_00000001412200D0(void*, void*, void*);   // 0x00000001412200D0
void* sub_0000000141245320(void*);   // 0x0000000141245320

// 0x0000000141194B30
void* sub_0000000141194B30(Object_141194B30* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = sub_0000000141245320(pArg3);
    void* pLocal2 = sub_00000001411DFC10(&pArg1->n08);
    void* pLocal3 = pArg1->p00;
    sub_00000001412200D0(pLocal3, pLocal2, pLocal1);
    return pArg1;
}
